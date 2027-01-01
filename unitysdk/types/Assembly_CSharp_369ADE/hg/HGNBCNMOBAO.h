#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGNBCNMOBAO_CTOR_OFFSET UNITYSDK_OFFSET(0x17770E30)
#define HGNBCNMOBAO_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x17770E40)
#define HGNBCNMOBAO_HKELDKHOPGM_OFFSET UNITYSDK_OFFSET(0x17770FD0)
#define HGNBCNMOBAO_BAOLCIAGDBI_OFFSET UNITYSDK_OFFSET(0x17771130)
#define HGNBCNMOBAO_GIAANGKLNFI_OFFSET UNITYSDK_OFFSET(0x177711A0)

namespace offsets {
struct HGNBCNMOBAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81890u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJGGFKFAJMA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17770E30u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x17770E40u;
    static constexpr ::std::uintptr_t kRva_HKELDKHOPGM = 0x17770FD0u;
    static constexpr ::std::uintptr_t kRva_BAOLCIAGDBI = 0x17771130u;
    static constexpr ::std::uintptr_t kRva_GIAANGKLNFI = 0x177711A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGNBCNMOBAO_TypeDefinitionIndex = 81890u;
#pragma pack(push, 1)
class HGNBCNMOBAO : public ::Il2CppObject {
public:
    ::HAJDFCHFBGN* BJGGFKFAJMA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17770E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HAJDFCHFBGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBCNMOBAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBCNMOBAO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Single (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityValueGetterBase*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x17770E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Single KFGJEKJHIMB(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelEntityValueGetterBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBCNMOBAO_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityValueGetterBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBCNMOBAO_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKELDKHOPGM = ::System::Single (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityBranchValueGetter*, const ::MethodInfo*);
    struct Hook_HKELDKHOPGM { static constexpr ::std::uintptr_t rva = 0x17770FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKELDKHOPGM"; using Fn = Fn_HKELDKHOPGM; };
    ::System::Single HKELDKHOPGM(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelEntityBranchValueGetter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBCNMOBAO_HKELDKHOPGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityBranchValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBCNMOBAO_HKELDKHOPGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BAOLCIAGDBI = ::System::Single (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityAttributeValueGetter*, const ::MethodInfo*);
    struct Hook_BAOLCIAGDBI { static constexpr ::std::uintptr_t rva = 0x17771130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAOLCIAGDBI"; using Fn = Fn_BAOLCIAGDBI; };
    ::System::Single BAOLCIAGDBI(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelEntityAttributeValueGetter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBCNMOBAO_BAOLCIAGDBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityAttributeValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBCNMOBAO_BAOLCIAGDBI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GIAANGKLNFI = ::System::Single (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityValueSum*, const ::MethodInfo*);
    struct Hook_GIAANGKLNFI { static constexpr ::std::uintptr_t rva = 0x177711A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAANGKLNFI"; using Fn = Fn_GIAANGKLNFI; };
    ::System::Single GIAANGKLNFI(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelEntityValueSum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNBCNMOBAO_GIAANGKLNFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityValueSum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNBCNMOBAO_GIAANGKLNFI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGNBCNMOBAO) == 0x18, "HGNBCNMOBAO size mismatch");
static_assert(offsetof(HGNBCNMOBAO, BJGGFKFAJMA) == 0x10, "HGNBCNMOBAO.BJGGFKFAJMA offset mismatch");
UNITYSDK_DIAG_POP
