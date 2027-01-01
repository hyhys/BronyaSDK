#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNHPJMLEOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xD497590)
#define PNHPJMLEOOL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD4975C0)
#define PNHPJMLEOOL_IMONOMAKBHM_OFFSET UNITYSDK_OFFSET(0xD4976B0)

namespace offsets {
struct PNHPJMLEOOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD497590u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD4975C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_IMONOMAKBHM = 0xD4976B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNHPJMLEOOL_TypeDefinitionIndex = 55105u;
#pragma pack(push, 1)
class PNHPJMLEOOL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AJGBAAOLOBM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD497590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::AJGBAAOLOBM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHPJMLEOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AJGBAAOLOBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHPJMLEOOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD4975C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHPJMLEOOL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHPJMLEOOL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IMONOMAKBHM = ::System::Boolean (*)(void*, ::MNCOPNHONHO**, const ::MethodInfo*);
    struct Hook_IMONOMAKBHM { static constexpr ::std::uintptr_t rva = 0xD4976B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMONOMAKBHM"; using Fn = Fn_IMONOMAKBHM; };
    ::System::Boolean IMONOMAKBHM(::MNCOPNHONHO** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHPJMLEOOL_IMONOMAKBHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MNCOPNHONHO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHPJMLEOOL_IMONOMAKBHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
