#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLKFGPPNJFN_CTOR_OFFSET UNITYSDK_OFFSET(0xD006120)
#define OLKFGPPNJFN_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0074F0)
#define OLKFGPPNJFN_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD006350)
#define OLKFGPPNJFN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD006880)
#define OLKFGPPNJFN_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xD0070A0)
#define OLKFGPPNJFN_ELDCJMDDDOC_OFFSET UNITYSDK_OFFSET(0xD006580)
#define OLKFGPPNJFN_DKCGLODNKFG_OFFSET UNITYSDK_OFFSET(0xD0068D0)
#define OLKFGPPNJFN_NNKOMLNPHID_OFFSET UNITYSDK_OFFSET(0xD006C40)
#define OLKFGPPNJFN_AAJNAFJEDHB_OFFSET UNITYSDK_OFFSET(0xD0072B0)

namespace offsets {
struct OLKFGPPNJFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80700u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMAPJMHAHDD = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_JALGFGCOAGB = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::uint32_t kStatic_AOCHFFPMLJL = 0x6C920u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD006120u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0074F0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xD006350u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD006880u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xD0070A0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_ELDCJMDDDOC = 0xD006580u;
    static constexpr ::std::uintptr_t kRva_DKCGLODNKFG = 0xD0068D0u;
    static constexpr ::std::uintptr_t kRva_NNKOMLNPHID = 0xD006C40u;
    static constexpr ::std::uintptr_t kRva_AAJNAFJEDHB = 0xD0072B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLKFGPPNJFN_TypeDefinitionIndex = 80700u;
#pragma pack(push, 1)
class OLKFGPPNJFN : public ::Il2CppObject {
public:
    ::Il2CppObject* AMAPJMHAHDD; // 0x10
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x18
    ::Il2CppObject* JALGFGCOAGB; // 0x20
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_AOCHFFPMLJL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OLKFGPPNJFN_TypeDefinitionIndex, 0x6C920u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD006120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKFGPPNJFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKFGPPNJFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0074F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKFGPPNJFN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKFGPPNJFN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xD006350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKFGPPNJFN_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKFGPPNJFN_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD006880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKFGPPNJFN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKFGPPNJFN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xD0070A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKFGPPNJFN_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKFGPPNJFN_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ELDCJMDDDOC = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_ELDCJMDDDOC { static constexpr ::std::uintptr_t rva = 0xD006580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELDCJMDDDOC"; using Fn = Fn_ELDCJMDDDOC; };
    ::System::Void ELDCJMDDDOC(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKFGPPNJFN_ELDCJMDDDOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKFGPPNJFN_ELDCJMDDDOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKCGLODNKFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKCGLODNKFG { static constexpr ::std::uintptr_t rva = 0xD0068D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKCGLODNKFG"; using Fn = Fn_DKCGLODNKFG; };
    ::System::Void DKCGLODNKFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKFGPPNJFN_DKCGLODNKFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKFGPPNJFN_DKCGLODNKFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNKOMLNPHID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNKOMLNPHID { static constexpr ::std::uintptr_t rva = 0xD006C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNKOMLNPHID"; using Fn = Fn_NNKOMLNPHID; };
    ::System::Void NNKOMLNPHID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKFGPPNJFN_NNKOMLNPHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKFGPPNJFN_NNKOMLNPHID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAJNAFJEDHB = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_AAJNAFJEDHB { static constexpr ::std::uintptr_t rva = 0xD0072B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJNAFJEDHB"; using Fn = Fn_AAJNAFJEDHB; };
    ::System::Void AAJNAFJEDHB(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKFGPPNJFN_AAJNAFJEDHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKFGPPNJFN_AAJNAFJEDHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLKFGPPNJFN) == 0x30, "OLKFGPPNJFN size mismatch");
static_assert(offsetof(OLKFGPPNJFN, AMAPJMHAHDD) == 0x10, "OLKFGPPNJFN.AMAPJMHAHDD offset mismatch");
static_assert(offsetof(OLKFGPPNJFN, FKINCGODJEP) == 0x18, "OLKFGPPNJFN.FKINCGODJEP offset mismatch");
static_assert(offsetof(OLKFGPPNJFN, JALGFGCOAGB) == 0x20, "OLKFGPPNJFN.JALGFGCOAGB offset mismatch");
static_assert(offsetof(OLKFGPPNJFN, PDENFEFCAGN) == 0x28, "OLKFGPPNJFN.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
