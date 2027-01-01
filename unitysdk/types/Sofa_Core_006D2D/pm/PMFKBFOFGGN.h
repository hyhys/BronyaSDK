#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMFKBFOFGGN_CTOR_OFFSET UNITYSDK_OFFSET(0x20E382B0)
#define PMFKBFOFGGN_MKMFKDBLODB_OFFSET UNITYSDK_OFFSET(0x20E378B0)
#define PMFKBFOFGGN_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x20E37C30)
#define PMFKBFOFGGN_HLMJCBKLFCJ_OFFSET UNITYSDK_OFFSET(0x20E37D40)
#define PMFKBFOFGGN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E37E90)
#define PMFKBFOFGGN_KPCNDNEGCAH_OFFSET UNITYSDK_OFFSET(0x20E381F0)

namespace offsets {
struct PMFKBFOFGGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46216u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBHPPFMAEEI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E382B0u;
    static constexpr ::std::uintptr_t kRva_MKMFKDBLODB = 0x20E378B0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x20E37C30u;
    static constexpr ::std::uintptr_t kRva_HLMJCBKLFCJ = 0x20E37D40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E37E90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KPCNDNEGCAH = 0x20E381F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMFKBFOFGGN_TypeDefinitionIndex = 46216u;
#pragma pack(push, 1)
class PMFKBFOFGGN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Guid, ::Il2CppObject*>* LBHPPFMAEEI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E382B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKBFOFGGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKBFOFGGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKMFKDBLODB = ::System::Void (*)(void*, ::ECIAICDLAHO*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MKMFKDBLODB { static constexpr ::std::uintptr_t rva = 0x20E378B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKMFKDBLODB"; using Fn = Fn_MKMFKDBLODB; };
    ::System::Void MKMFKDBLODB(::ECIAICDLAHO* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKBFOFGGN_MKMFKDBLODB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIAICDLAHO*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKBFOFGGN_MKMFKDBLODB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::ECIAICDLAHO*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x20E37C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::ECIAICDLAHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKBFOFGGN_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ECIAICDLAHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKBFOFGGN_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLMJCBKLFCJ = ::Il2CppObject* (*)(void*, ::ECIAICDLAHO*, const ::MethodInfo*);
    struct Hook_HLMJCBKLFCJ { static constexpr ::std::uintptr_t rva = 0x20E37D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLMJCBKLFCJ"; using Fn = Fn_HLMJCBKLFCJ; };
    ::Il2CppObject* HLMJCBKLFCJ(::ECIAICDLAHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKBFOFGGN_HLMJCBKLFCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ECIAICDLAHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKBFOFGGN_HLMJCBKLFCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E37E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKBFOFGGN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKBFOFGGN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPCNDNEGCAH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KPCNDNEGCAH { static constexpr ::std::uintptr_t rva = 0x20E381F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPCNDNEGCAH"; using Fn = Fn_KPCNDNEGCAH; };
    ::System::String* KPCNDNEGCAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKBFOFGGN_KPCNDNEGCAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKBFOFGGN_KPCNDNEGCAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMFKBFOFGGN) == 0x18, "PMFKBFOFGGN size mismatch");
static_assert(offsetof(PMFKBFOFGGN, LBHPPFMAEEI) == 0x10, "PMFKBFOFGGN.LBHPPFMAEEI offset mismatch");
UNITYSDK_DIAG_POP
