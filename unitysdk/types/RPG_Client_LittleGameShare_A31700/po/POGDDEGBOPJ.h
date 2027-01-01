#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ki/KILOJFMKNAI.h"

#define POGDDEGBOPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BC7E0)
#define POGDDEGBOPJ_KOKDNIDCDBF_OFFSET UNITYSDK_OFFSET(0x1E7BC8B0)
#define POGDDEGBOPJ_NHNOGPJELGG_OFFSET UNITYSDK_OFFSET(0x1E7BCB10)
#define POGDDEGBOPJ_AACAKGCAMPG_OFFSET UNITYSDK_OFFSET(0x1E7BCAD0)
#define POGDDEGBOPJ_PALLCENBCAP_OFFSET UNITYSDK_OFFSET(0x1E7BCC30)

namespace offsets {
struct POGDDEGBOPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38775u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLKEPOJFDPD = 0x18u;
    static constexpr ::std::size_t kField_LOAGALADJPN = 0x20u;
    static constexpr ::std::size_t kField_NKKOKKFGNHC = 0x28u;
    static constexpr ::std::size_t kField_PMBJAHLGBEG = 0x30u;
    static constexpr ::std::size_t kField_EBEHGIPOOEI = 0x38u;
    static constexpr ::std::size_t kField_OEBCGADNGII = 0x40u;
    static constexpr ::std::size_t kField_PBFLDBBIGNB = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BC7E0u;
    static constexpr ::std::uintptr_t kRva_KOKDNIDCDBF = 0x1E7BC8B0u;
    static constexpr ::std::uintptr_t kRva_NHNOGPJELGG = 0x1E7BCB10u;
    static constexpr ::std::uintptr_t kRva_AACAKGCAMPG = 0x1E7BCAD0u;
    static constexpr ::std::uintptr_t kRva_PALLCENBCAP = 0x1E7BCC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POGDDEGBOPJ_TypeDefinitionIndex = 38775u;
#pragma pack(push, 1)
class POGDDEGBOPJ : public ::KILOJFMKNAI {
public:
    ::RPG::GameCore::LittleGameLevelConfig* CLKEPOJFDPD; // 0x18
    ::RPG::GameCore::LittleGameEntityConfig* LOAGALADJPN; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LittleGameEntityConfig*>* NKKOKKFGNHC; // 0x28
    ::RPG::GameCore::LittleGameEntityConfig* PMBJAHLGBEG; // 0x30
    ::RPG::GameCore::LittleGameEntityConfig* EBEHGIPOOEI; // 0x38
    ::RPG::GameCore::LittleGameConstConfig* OEBCGADNGII; // 0x40
    ::RPG::GameCore::LittleGameEntityConfig* PBFLDBBIGNB; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGDDEGBOPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGDDEGBOPJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOKDNIDCDBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOKDNIDCDBF { static constexpr ::std::uintptr_t rva = 0x1E7BC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOKDNIDCDBF"; using Fn = Fn_KOKDNIDCDBF; };
    ::System::Void KOKDNIDCDBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGDDEGBOPJ_KOKDNIDCDBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGDDEGBOPJ_KOKDNIDCDBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHNOGPJELGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHNOGPJELGG { static constexpr ::std::uintptr_t rva = 0x1E7BCB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHNOGPJELGG"; using Fn = Fn_NHNOGPJELGG; };
    ::System::Void NHNOGPJELGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGDDEGBOPJ_NHNOGPJELGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGDDEGBOPJ_NHNOGPJELGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AACAKGCAMPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AACAKGCAMPG { static constexpr ::std::uintptr_t rva = 0x1E7BCAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AACAKGCAMPG"; using Fn = Fn_AACAKGCAMPG; };
    ::System::Void AACAKGCAMPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGDDEGBOPJ_AACAKGCAMPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGDDEGBOPJ_AACAKGCAMPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PALLCENBCAP = ::RPG::GameCore::LittleGameEntityConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PALLCENBCAP { static constexpr ::std::uintptr_t rva = 0x1E7BCC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PALLCENBCAP"; using Fn = Fn_PALLCENBCAP; };
    ::RPG::GameCore::LittleGameEntityConfig* PALLCENBCAP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGDDEGBOPJ_PALLCENBCAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameEntityConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGDDEGBOPJ_PALLCENBCAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POGDDEGBOPJ) == 0x50, "POGDDEGBOPJ size mismatch");
static_assert(offsetof(POGDDEGBOPJ, CLKEPOJFDPD) == 0x18, "POGDDEGBOPJ.CLKEPOJFDPD offset mismatch");
static_assert(offsetof(POGDDEGBOPJ, LOAGALADJPN) == 0x20, "POGDDEGBOPJ.LOAGALADJPN offset mismatch");
static_assert(offsetof(POGDDEGBOPJ, NKKOKKFGNHC) == 0x28, "POGDDEGBOPJ.NKKOKKFGNHC offset mismatch");
static_assert(offsetof(POGDDEGBOPJ, PMBJAHLGBEG) == 0x30, "POGDDEGBOPJ.PMBJAHLGBEG offset mismatch");
static_assert(offsetof(POGDDEGBOPJ, EBEHGIPOOEI) == 0x38, "POGDDEGBOPJ.EBEHGIPOOEI offset mismatch");
static_assert(offsetof(POGDDEGBOPJ, OEBCGADNGII) == 0x40, "POGDDEGBOPJ.OEBCGADNGII offset mismatch");
static_assert(offsetof(POGDDEGBOPJ, PBFLDBBIGNB) == 0x48, "POGDDEGBOPJ.PBFLDBBIGNB offset mismatch");
UNITYSDK_DIAG_POP
