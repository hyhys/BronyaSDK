#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPBAFGOJCNK_CTOR_OFFSET UNITYSDK_OFFSET(0x17336B60)
#define FPBAFGOJCNK_CCTOR_OFFSET UNITYSDK_OFFSET(0x173380C0)
#define FPBAFGOJCNK_PAKJHBKAKPB_OFFSET UNITYSDK_OFFSET(0x17336B70)
#define FPBAFGOJCNK_JGIONOJIDDB_OFFSET UNITYSDK_OFFSET(0x173374F0)
#define FPBAFGOJCNK_EAFBILPIOHI_OFFSET UNITYSDK_OFFSET(0x17337E10)

namespace offsets {
struct FPBAFGOJCNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66532u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMIJOPOIDML = 0x10u;
    static constexpr ::std::size_t kField_HJOADEMMCLN = 0x18u;
    static constexpr ::std::size_t kField_ICIKOFLGOLL = 0x20u;
    static constexpr ::std::uint32_t kStatic_OIHBECGKGPH = 0x497D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17336B60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x173380C0u;
    static constexpr ::std::uintptr_t kRva_PAKJHBKAKPB = 0x17336B70u;
    static constexpr int kSlot_PAKJHBKAKPB = 4;
    static constexpr ::std::uintptr_t kRva_JGIONOJIDDB = 0x173374F0u;
    static constexpr ::std::uintptr_t kRva_EAFBILPIOHI = 0x17337E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPBAFGOJCNK_TypeDefinitionIndex = 66532u;
#pragma pack(push, 1)
class FPBAFGOJCNK : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::FPBAFGOJCNK__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass5_1 = ::FPBAFGOJCNK__u_u_c_u_DisplayClass5_1;
    ::NAHFJHAGNGE* PMIJOPOIDML; // 0x10
    ::MGKEJEAJGGK* HJOADEMMCLN; // 0x18
    ::LJEEEDGAJOC* ICIKOFLGOLL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::ExpeditionBattleFlowStateType>** StaticGet_OIHBECGKGPH() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::ExpeditionBattleFlowStateType>**>(::Il2CppClass::GetStaticFieldFromIndex(FPBAFGOJCNK_TypeDefinitionIndex, 0x497D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::MGKEJEAJGGK*, ::LJEEEDGAJOC*, ::NAHFJHAGNGE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17336B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MGKEJEAJGGK* a1, ::LJEEEDGAJOC* a2, ::NAHFJHAGNGE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBAFGOJCNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGKEJEAJGGK*, ::LJEEEDGAJOC*, ::NAHFJHAGNGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBAFGOJCNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x173380C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBAFGOJCNK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBAFGOJCNK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PAKJHBKAKPB = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PAKJHBKAKPB { static constexpr ::std::uintptr_t rva = 0x17336B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAKJHBKAKPB"; using Fn = Fn_PAKJHBKAKPB; };
    ::Il2CppObject* PAKJHBKAKPB(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBAFGOJCNK_PAKJHBKAKPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBAFGOJCNK_PAKJHBKAKPB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PAKJHBKAKPB(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_JGIONOJIDDB = ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::RPG::GameCore::ExpeditionBattleFlowStateType, ::Il2CppObject*>*>* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JGIONOJIDDB { static constexpr ::std::uintptr_t rva = 0x173374F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGIONOJIDDB"; using Fn = Fn_JGIONOJIDDB; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::RPG::GameCore::ExpeditionBattleFlowStateType, ::Il2CppObject*>*>* JGIONOJIDDB(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBAFGOJCNK_JGIONOJIDDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::RPG::GameCore::ExpeditionBattleFlowStateType, ::Il2CppObject*>*>* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBAFGOJCNK_JGIONOJIDDB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EAFBILPIOHI = ::CBFJBNFLHJE* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::System::UInt32, ::CAFGGCCJPNI*, const ::MethodInfo*);
    struct Hook_EAFBILPIOHI { static constexpr ::std::uintptr_t rva = 0x17337E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAFBILPIOHI"; using Fn = Fn_EAFBILPIOHI; };
    ::CBFJBNFLHJE* EAFBILPIOHI(::RPG::GameCore::ExpeditionBattleFlowStateType a1, ::System::UInt32 a2, ::CAFGGCCJPNI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBAFGOJCNK_EAFBILPIOHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBFJBNFLHJE* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::System::UInt32, ::CAFGGCCJPNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBAFGOJCNK_EAFBILPIOHI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPBAFGOJCNK) == 0x28, "FPBAFGOJCNK size mismatch");
static_assert(offsetof(FPBAFGOJCNK, PMIJOPOIDML) == 0x10, "FPBAFGOJCNK.PMIJOPOIDML offset mismatch");
static_assert(offsetof(FPBAFGOJCNK, HJOADEMMCLN) == 0x18, "FPBAFGOJCNK.HJOADEMMCLN offset mismatch");
static_assert(offsetof(FPBAFGOJCNK, ICIKOFLGOLL) == 0x20, "FPBAFGOJCNK.ICIKOFLGOLL offset mismatch");
UNITYSDK_DIAG_POP
