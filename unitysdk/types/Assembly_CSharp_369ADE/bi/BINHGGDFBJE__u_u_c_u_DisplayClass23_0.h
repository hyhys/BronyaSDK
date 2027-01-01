#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BINHGGDFBJE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC566430)
#define BINHGGDFBJE_U_U_C_U_DISPLAYCLASS23_0_GETNEEDDOWNLOADSIZEFORWHITELIST_B_2_OFFSET UNITYSDK_OFFSET(0xC56E600)

namespace offsets {
struct BINHGGDFBJE__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62035u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enumor = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC566430u;
    static constexpr ::std::uintptr_t kRva_m_GetNeedDownloadSizeForWhiteList_b_u_2 = 0xC56E600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BINHGGDFBJE__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 62035u;
#pragma pack(push, 1)
class BINHGGDFBJE__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::std::uint8_t enumor[0x18]; // 0x10 (opaque: System.Collections.Generic.HashSet<System.String>)
    ::Il2CppObject* u_u_9_u_2; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC566430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINHGGDFBJE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINHGGDFBJE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNeedDownloadSizeForWhiteList_b_u_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetNeedDownloadSizeForWhiteList_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC56E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNeedDownloadSizeForWhiteList>b__2"; using Fn = Fn_m_GetNeedDownloadSizeForWhiteList_b_u_2; };
    ::System::String* m_GetNeedDownloadSizeForWhiteList_b_u_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINHGGDFBJE_U_U_C_U_DISPLAYCLASS23_0_GETNEEDDOWNLOADSIZEFORWHITELIST_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINHGGDFBJE_U_U_C_U_DISPLAYCLASS23_0_GETNEEDDOWNLOADSIZEFORWHITELIST_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BINHGGDFBJE__u_u_c_u_DisplayClass23_0) == 0x30, "BINHGGDFBJE__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(BINHGGDFBJE__u_u_c_u_DisplayClass23_0, enumor) == 0x10, "BINHGGDFBJE__u_u_c_u_DisplayClass23_0.enumor offset mismatch");
static_assert(offsetof(BINHGGDFBJE__u_u_c_u_DisplayClass23_0, u_u_9_u_2) == 0x28, "BINHGGDFBJE__u_u_c_u_DisplayClass23_0.u_u_9_u_2 offset mismatch");
UNITYSDK_DIAG_POP
