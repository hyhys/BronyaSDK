#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHFDPEFFNCN_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B58A0)
#define JHFDPEFFNCN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC0B58B0)
#define JHFDPEFFNCN_GET_LASTMATCHEDSTRATEGY_OFFSET UNITYSDK_OFFSET(0xC0B53B0)
#define JHFDPEFFNCN_SET_LASTMATCHEDSTRATEGY_OFFSET UNITYSDK_OFFSET(0xC0B53C0)
#define JHFDPEFFNCN_EOGKGIGACFF_OFFSET UNITYSDK_OFFSET(0xC0B53D0)
#define JHFDPEFFNCN_GOHLJCKPBFM_OFFSET UNITYSDK_OFFSET(0xC0B5430)
#define JHFDPEFFNCN_PFJLMAOBHFN_OFFSET UNITYSDK_OFFSET(0xC0B57C0)
#define JHFDPEFFNCN_OLEHKPHLLFC_OFFSET UNITYSDK_OFFSET(0xC0B5820)
#define JHFDPEFFNCN_IOHEEJDKIKO_OFFSET UNITYSDK_OFFSET(0xC0B5490)

namespace offsets {
struct JHFDPEFFNCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63569u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_m_LastMatchedStrategy_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_EMIFAOACJNI = 0x78CD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0B58A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC0B58B0u;
    static constexpr ::std::uintptr_t kRva_get_LastMatchedStrategy = 0xC0B53B0u;
    static constexpr ::std::uintptr_t kRva_set_LastMatchedStrategy = 0xC0B53C0u;
    static constexpr ::std::uintptr_t kRva_EOGKGIGACFF = 0xC0B53D0u;
    static constexpr ::std::uintptr_t kRva_GOHLJCKPBFM = 0xC0B5430u;
    static constexpr ::std::uintptr_t kRva_PFJLMAOBHFN = 0xC0B57C0u;
    static constexpr ::std::uintptr_t kRva_OLEHKPHLLFC = 0xC0B5820u;
    static constexpr ::std::uintptr_t kRva_IOHEEJDKIKO = 0xC0B5490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHFDPEFFNCN_TypeDefinitionIndex = 63569u;
#pragma pack(push, 1)
class JHFDPEFFNCN : public ::Il2CppObject {
public:
    ::FFIOPGBDLCA* EEFMDEHLLFI; // 0x10
    ::OAMHNEPJGFN* m_LastMatchedStrategy_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::OAMHNEPJGFN*>** StaticGet_EMIFAOACJNI() noexcept {
        return reinterpret_cast<::Il2CppArray<::OAMHNEPJGFN*>**>(::Il2CppClass::GetStaticFieldFromIndex(JHFDPEFFNCN_TypeDefinitionIndex, 0x78CD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0B58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFDPEFFNCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFDPEFFNCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC0B58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFDPEFFNCN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFDPEFFNCN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_LastMatchedStrategy = ::OAMHNEPJGFN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastMatchedStrategy { static constexpr ::std::uintptr_t rva = 0xC0B53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastMatchedStrategy"; using Fn = Fn_get_LastMatchedStrategy; };
    ::OAMHNEPJGFN* get_LastMatchedStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFDPEFFNCN_GET_LASTMATCHEDSTRATEGY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAMHNEPJGFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFDPEFFNCN_GET_LASTMATCHEDSTRATEGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastMatchedStrategy = ::System::Void (*)(void*, ::OAMHNEPJGFN*, const ::MethodInfo*);
    struct Hook_set_LastMatchedStrategy { static constexpr ::std::uintptr_t rva = 0xC0B53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastMatchedStrategy"; using Fn = Fn_set_LastMatchedStrategy; };
    ::System::Void set_LastMatchedStrategy(::OAMHNEPJGFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFDPEFFNCN_SET_LASTMATCHEDSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAMHNEPJGFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFDPEFFNCN_SET_LASTMATCHEDSTRATEGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOGKGIGACFF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EOGKGIGACFF { static constexpr ::std::uintptr_t rva = 0xC0B53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOGKGIGACFF"; using Fn = Fn_EOGKGIGACFF; };
    ::System::Boolean EOGKGIGACFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFDPEFFNCN_EOGKGIGACFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFDPEFFNCN_EOGKGIGACFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOHLJCKPBFM = ::System::Boolean (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*);
    struct Hook_GOHLJCKPBFM { static constexpr ::std::uintptr_t rva = 0xC0B5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOHLJCKPBFM"; using Fn = Fn_GOHLJCKPBFM; };
    ::System::Boolean GOHLJCKPBFM(::RPG::GameCore::BattleInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFDPEFFNCN_GOHLJCKPBFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFDPEFFNCN_GOHLJCKPBFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFJLMAOBHFN = ::OAMHNEPJGFN* (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*);
    struct Hook_PFJLMAOBHFN { static constexpr ::std::uintptr_t rva = 0xC0B57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJLMAOBHFN"; using Fn = Fn_PFJLMAOBHFN; };
    ::OAMHNEPJGFN* PFJLMAOBHFN(::RPG::GameCore::BattleInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFDPEFFNCN_PFJLMAOBHFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAMHNEPJGFN* (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFDPEFFNCN_PFJLMAOBHFN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLEHKPHLLFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLEHKPHLLFC { static constexpr ::std::uintptr_t rva = 0xC0B5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEHKPHLLFC"; using Fn = Fn_OLEHKPHLLFC; };
    ::System::Void OLEHKPHLLFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFDPEFFNCN_OLEHKPHLLFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFDPEFFNCN_OLEHKPHLLFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOHEEJDKIKO = ::OAMHNEPJGFN* (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*);
    struct Hook_IOHEEJDKIKO { static constexpr ::std::uintptr_t rva = 0xC0B5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOHEEJDKIKO"; using Fn = Fn_IOHEEJDKIKO; };
    ::OAMHNEPJGFN* IOHEEJDKIKO(::RPG::GameCore::BattleInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFDPEFFNCN_IOHEEJDKIKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAMHNEPJGFN* (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFDPEFFNCN_IOHEEJDKIKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHFDPEFFNCN) == 0x20, "JHFDPEFFNCN size mismatch");
static_assert(offsetof(JHFDPEFFNCN, EEFMDEHLLFI) == 0x10, "JHFDPEFFNCN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JHFDPEFFNCN, m_LastMatchedStrategy_k_u_BackingField) == 0x18, "JHFDPEFFNCN.m_LastMatchedStrategy_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
