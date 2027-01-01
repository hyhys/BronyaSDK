#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFDIOLAIJEA_CTOR_OFFSET UNITYSDK_OFFSET(0x17177A70)
#define FFDIOLAIJEA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17177AA0)
#define FFDIOLAIJEA_AAEBOHOAGKN_OFFSET UNITYSDK_OFFSET(0x17177BE0)

namespace offsets {
struct FFDIOLAIJEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55348u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17177A70u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17177AA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AAEBOHOAGKN = 0x17177BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFDIOLAIJEA_TypeDefinitionIndex = 55348u;
#pragma pack(push, 1)
class FFDIOLAIJEA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PauseMusicVisualEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17177A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PauseMusicVisualEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDIOLAIJEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PauseMusicVisualEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDIOLAIJEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17177AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDIOLAIJEA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDIOLAIJEA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AAEBOHOAGKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAEBOHOAGKN { static constexpr ::std::uintptr_t rva = 0x17177BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAEBOHOAGKN"; using Fn = Fn_AAEBOHOAGKN; };
    ::System::Void AAEBOHOAGKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDIOLAIJEA_AAEBOHOAGKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDIOLAIJEA_AAEBOHOAGKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
