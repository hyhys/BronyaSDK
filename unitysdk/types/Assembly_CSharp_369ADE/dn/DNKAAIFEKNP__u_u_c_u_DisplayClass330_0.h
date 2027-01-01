#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/na/NativeString.h"

#define DNKAAIFEKNP_U_U_C_U_DISPLAYCLASS330_0_CTOR_OFFSET UNITYSDK_OFFSET(0x13E79530)
#define DNKAAIFEKNP_U_U_C_U_DISPLAYCLASS330_0_REPORTFATERINOPENREPLACECARD_B_0_OFFSET UNITYSDK_OFFSET(0x13E80A90)

namespace offsets {
struct DNKAAIFEKNP__u_u_c_u_DisplayClass330_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62414u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_changedCardID = 0x10u;
    static constexpr ::std::size_t kField_recommendedCardID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E79530u;
    static constexpr ::std::uintptr_t kRva_m_ReportFateRinOpenReplaceCard_b_u_0 = 0x13E80A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNKAAIFEKNP__u_u_c_u_DisplayClass330_0_TypeDefinitionIndex = 62414u;
#pragma pack(push, 1)
class DNKAAIFEKNP__u_u_c_u_DisplayClass330_0 : public ::Il2CppObject {
public:
    ::System::UInt32 changedCardID; // 0x10
    ::System::UInt32 recommendedCardID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E79530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKAAIFEKNP_U_U_C_U_DISPLAYCLASS330_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKAAIFEKNP_U_U_C_U_DISPLAYCLASS330_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReportFateRinOpenReplaceCard_b_u_0 = ::UnityEngine::NativeString (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ReportFateRinOpenReplaceCard_b_u_0 { static constexpr ::std::uintptr_t rva = 0x13E80A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReportFateRinOpenReplaceCard>b__0"; using Fn = Fn_m_ReportFateRinOpenReplaceCard_b_u_0; };
    ::UnityEngine::NativeString m_ReportFateRinOpenReplaceCard_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKAAIFEKNP_U_U_C_U_DISPLAYCLASS330_0_REPORTFATERINOPENREPLACECARD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKAAIFEKNP_U_U_C_U_DISPLAYCLASS330_0_REPORTFATERINOPENREPLACECARD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNKAAIFEKNP__u_u_c_u_DisplayClass330_0) == 0x18, "DNKAAIFEKNP__u_u_c_u_DisplayClass330_0 size mismatch");
static_assert(offsetof(DNKAAIFEKNP__u_u_c_u_DisplayClass330_0, changedCardID) == 0x10, "DNKAAIFEKNP__u_u_c_u_DisplayClass330_0.changedCardID offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__u_u_c_u_DisplayClass330_0, recommendedCardID) == 0x14, "DNKAAIFEKNP__u_u_c_u_DisplayClass330_0.recommendedCardID offset mismatch");
UNITYSDK_DIAG_POP
