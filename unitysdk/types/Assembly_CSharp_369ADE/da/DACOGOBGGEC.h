#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DACOGOBGGEC_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A8B40)
#define DACOGOBGGEC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF5A8B70)

namespace offsets {
struct DACOGOBGGEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55586u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A8B40u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF5A8B70u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DACOGOBGGEC_TypeDefinitionIndex = 55586u;
#pragma pack(push, 1)
class DACOGOBGGEC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StopDitherClose*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StopDitherClose* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACOGOBGGEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StopDitherClose*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACOGOBGGEC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF5A8B70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACOGOBGGEC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACOGOBGGEC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
