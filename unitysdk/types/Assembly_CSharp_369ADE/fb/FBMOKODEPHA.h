#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FBMOKODEPHA_DCDIDAKFFKL_OFFSET UNITYSDK_OFFSET(0x3072A00)
#define FBMOKODEPHA_MJBCGNNLONE_OFFSET UNITYSDK_OFFSET(0x3072AA0)
#define FBMOKODEPHA_JPHJMABHOJO_OFFSET UNITYSDK_OFFSET(0x3072AB0)
#define FBMOKODEPHA_IJMDLFPOOCJ_OFFSET UNITYSDK_OFFSET(0x3072AC0)
#define FBMOKODEPHA_MBLNPEILJEH_OFFSET UNITYSDK_OFFSET(0x3072B60)
#define FBMOKODEPHA_CBOEJABOEPB_OFFSET UNITYSDK_OFFSET(0x3072C00)
#define FBMOKODEPHA_FBCHMKEPGFC_OFFSET UNITYSDK_OFFSET(0x3072C60)
#define FBMOKODEPHA_LDMLAOAGHHL_OFFSET UNITYSDK_OFFSET(0x3072CC0)
#define FBMOKODEPHA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x3072D20)

namespace offsets {
struct FBMOKODEPHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60046u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIHGDFDBFCC = 0x0u;
    static constexpr ::std::size_t kField_HJONNOCPBIF = 0x8u;
    static constexpr ::std::size_t kField_AMIANEKJBEI = 0x10u;
    static constexpr ::std::uintptr_t kRva_DCDIDAKFFKL = 0x3072A00u;
    static constexpr ::std::uintptr_t kRva_MJBCGNNLONE = 0x3072AA0u;
    static constexpr ::std::uintptr_t kRva_JPHJMABHOJO = 0x3072AB0u;
    static constexpr ::std::uintptr_t kRva_IJMDLFPOOCJ = 0x3072AC0u;
    static constexpr ::std::uintptr_t kRva_MBLNPEILJEH = 0x3072B60u;
    static constexpr ::std::uintptr_t kRva_CBOEJABOEPB = 0x3072C00u;
    static constexpr ::std::uintptr_t kRva_FBCHMKEPGFC = 0x3072C60u;
    static constexpr ::std::uintptr_t kRva_LDMLAOAGHHL = 0x3072CC0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x3072D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBMOKODEPHA_TypeDefinitionIndex = 60046u;
#pragma pack(push, 1)
struct FBMOKODEPHA {
    ::Il2CppList<::RPG::GameCore::FixPoint>* IIHGDFDBFCC; // 0x0
    ::Il2CppList<::RPG::GameCore::FixPoint>* HJONNOCPBIF; // 0x8
    ::Il2CppList<::RPG::GameCore::FixPoint>* AMIANEKJBEI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DCDIDAKFFKL = ::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_DCDIDAKFFKL { static constexpr ::std::uintptr_t rva = 0x3072A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDIDAKFFKL"; using Fn = Fn_DCDIDAKFFKL; };
    ::Il2CppList<::RPG::GameCore::FixPoint>* DCDIDAKFFKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOKODEPHA_DCDIDAKFFKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOKODEPHA_DCDIDAKFFKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJBCGNNLONE = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MJBCGNNLONE { static constexpr ::std::uintptr_t rva = 0x3072AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJBCGNNLONE"; using Fn = Fn_MJBCGNNLONE; };
    ::RPG::GameCore::FixPoint MJBCGNNLONE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOKODEPHA_MJBCGNNLONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOKODEPHA_MJBCGNNLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPHJMABHOJO = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_JPHJMABHOJO { static constexpr ::std::uintptr_t rva = 0x3072AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPHJMABHOJO"; using Fn = Fn_JPHJMABHOJO; };
    ::RPG::GameCore::FixPoint JPHJMABHOJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOKODEPHA_JPHJMABHOJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOKODEPHA_JPHJMABHOJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJMDLFPOOCJ = ::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_IJMDLFPOOCJ { static constexpr ::std::uintptr_t rva = 0x3072AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJMDLFPOOCJ"; using Fn = Fn_IJMDLFPOOCJ; };
    ::Il2CppList<::RPG::GameCore::FixPoint>* IJMDLFPOOCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOKODEPHA_IJMDLFPOOCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOKODEPHA_IJMDLFPOOCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBLNPEILJEH = ::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_MBLNPEILJEH { static constexpr ::std::uintptr_t rva = 0x3072B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBLNPEILJEH"; using Fn = Fn_MBLNPEILJEH; };
    ::Il2CppList<::RPG::GameCore::FixPoint>* MBLNPEILJEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOKODEPHA_MBLNPEILJEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOKODEPHA_MBLNPEILJEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBOEJABOEPB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CBOEJABOEPB { static constexpr ::std::uintptr_t rva = 0x3072C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBOEJABOEPB"; using Fn = Fn_CBOEJABOEPB; };
    ::System::Boolean CBOEJABOEPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOKODEPHA_CBOEJABOEPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOKODEPHA_CBOEJABOEPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBCHMKEPGFC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FBCHMKEPGFC { static constexpr ::std::uintptr_t rva = 0x3072C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBCHMKEPGFC"; using Fn = Fn_FBCHMKEPGFC; };
    ::System::Boolean FBCHMKEPGFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOKODEPHA_FBCHMKEPGFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOKODEPHA_FBCHMKEPGFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDMLAOAGHHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDMLAOAGHHL { static constexpr ::std::uintptr_t rva = 0x3072CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDMLAOAGHHL"; using Fn = Fn_LDMLAOAGHHL; };
    ::System::Boolean LDMLAOAGHHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOKODEPHA_LDMLAOAGHHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOKODEPHA_LDMLAOAGHHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x3072D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOKODEPHA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOKODEPHA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBMOKODEPHA) == 0x18, "FBMOKODEPHA size mismatch");
static_assert(offsetof(FBMOKODEPHA, IIHGDFDBFCC) == 0x0, "FBMOKODEPHA.IIHGDFDBFCC offset mismatch");
static_assert(offsetof(FBMOKODEPHA, HJONNOCPBIF) == 0x8, "FBMOKODEPHA.HJONNOCPBIF offset mismatch");
static_assert(offsetof(FBMOKODEPHA, AMIANEKJBEI) == 0x10, "FBMOKODEPHA.AMIANEKJBEI offset mismatch");
UNITYSDK_DIAG_POP
