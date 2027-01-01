#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDONFOEOGBL__ALGCLAHMKEI.h"

#define MDONFOEOGBL_CIMKMBDNGIK_OFFSET UNITYSDK_OFFSET(0xC8E8950)
#define MDONFOEOGBL_JJDJLEFONFF_OFFSET UNITYSDK_OFFSET(0xC8E8960)
#define MDONFOEOGBL_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0xC8E8970)
#define MDONFOEOGBL_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xC8E89B0)

namespace offsets {
struct MDONFOEOGBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77410u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CIMKMBDNGIK = 0xC8E8950u;
    static constexpr ::std::uintptr_t kRva_JJDJLEFONFF = 0xC8E8960u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0xC8E8970u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xC8E89B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDONFOEOGBL_TypeDefinitionIndex = 77410u;
#pragma pack(push, 1)
class MDONFOEOGBL : public ::Il2CppObject {
public:
    using ALGCLAHMKEI = ::MDONFOEOGBL__ALGCLAHMKEI;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CIMKMBDNGIK = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CIMKMBDNGIK { static constexpr ::std::uintptr_t rva = 0xC8E8950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIMKMBDNGIK"; using Fn = Fn_CIMKMBDNGIK; };
    static ::System::Boolean CIMKMBDNGIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONFOEOGBL_CIMKMBDNGIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONFOEOGBL_CIMKMBDNGIK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JJDJLEFONFF = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_JJDJLEFONFF { static constexpr ::std::uintptr_t rva = 0xC8E8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJDJLEFONFF"; using Fn = Fn_JJDJLEFONFF; };
    static ::System::Boolean JJDJLEFONFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONFOEOGBL_JJDJLEFONFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONFOEOGBL_JJDJLEFONFF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::MDONFOEOGBL__ALGCLAHMKEI (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0xC8E8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    static ::MDONFOEOGBL__ALGCLAHMKEI FHLALJENMHB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONFOEOGBL_FHLALJENMHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MDONFOEOGBL__ALGCLAHMKEI (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONFOEOGBL_FHLALJENMHB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xC8E89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    static ::System::Void EGFCFCBHJJP(::System::Int32 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONFOEOGBL_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONFOEOGBL_EGFCFCBHJJP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDONFOEOGBL) == 0x10, "MDONFOEOGBL size mismatch");
UNITYSDK_DIAG_POP
