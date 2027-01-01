#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKMIDHGFCDI_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E48D920)
#define NKMIDHGFCDI_U_U_C_U_DISPLAYCLASS6_0_ISFILEEXISTBYCONTENTHASH_B_0_OFFSET UNITYSDK_OFFSET(0x1E48DE60)

namespace offsets {
struct NKMIDHGFCDI__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43124u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_contentHash = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E48D920u;
    static constexpr ::std::uintptr_t kRva_m_IsFileExistByContentHash_b_u_0 = 0x1E48DE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKMIDHGFCDI__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 43124u;
#pragma pack(push, 1)
class NKMIDHGFCDI__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::String* contentHash; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E48D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMIDHGFCDI_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMIDHGFCDI_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFileExistByContentHash_b_u_0 = ::System::Boolean (*)(void*, ::IGPLBKLFLED*, const ::MethodInfo*);
    struct Hook_m_IsFileExistByContentHash_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E48DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsFileExistByContentHash>b__0"; using Fn = Fn_m_IsFileExistByContentHash_b_u_0; };
    ::System::Boolean m_IsFileExistByContentHash_b_u_0(::IGPLBKLFLED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMIDHGFCDI_U_U_C_U_DISPLAYCLASS6_0_ISFILEEXISTBYCONTENTHASH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IGPLBKLFLED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMIDHGFCDI_U_U_C_U_DISPLAYCLASS6_0_ISFILEEXISTBYCONTENTHASH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKMIDHGFCDI__u_u_c_u_DisplayClass6_0) == 0x18, "NKMIDHGFCDI__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(NKMIDHGFCDI__u_u_c_u_DisplayClass6_0, contentHash) == 0x10, "NKMIDHGFCDI__u_u_c_u_DisplayClass6_0.contentHash offset mismatch");
UNITYSDK_DIAG_POP
