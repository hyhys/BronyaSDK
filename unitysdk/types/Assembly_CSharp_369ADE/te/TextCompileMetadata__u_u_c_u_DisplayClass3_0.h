#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEXTCOMPILEMETADATA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AFA70)
#define RPG_CLIENT_TEXTCOMPILEMETADATA_U_U_C_U_DISPLAYCLASS3_0_GETMCVINFO_B_0_OFFSET UNITYSDK_OFFSET(0xF6AFB00)

namespace RPG::Client {
namespace offsets {
struct TextCompileMetadata__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76279u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_missionID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6AFA70u;
    static constexpr ::std::uintptr_t kRva_m_GetMCVInfo_b_u_0 = 0xF6AFB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextCompileMetadata__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 76279u;
#pragma pack(push, 1)
class TextCompileMetadata__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::UInt32 missionID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6AFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTCOMPILEMETADATA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTCOMPILEMETADATA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMCVInfo_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::TextCompileMetadata__MCVCompileInfo*, const ::MethodInfo*);
    struct Hook_m_GetMCVInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF6AFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMCVInfo>b__0"; using Fn = Fn_m_GetMCVInfo_b_u_0; };
    ::System::Boolean m_GetMCVInfo_b_u_0(::RPG::Client::TextCompileMetadata__MCVCompileInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTCOMPILEMETADATA_U_U_C_U_DISPLAYCLASS3_0_GETMCVINFO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TextCompileMetadata__MCVCompileInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTCOMPILEMETADATA_U_U_C_U_DISPLAYCLASS3_0_GETMCVINFO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextCompileMetadata__u_u_c_u_DisplayClass3_0) == 0x20, "TextCompileMetadata__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(TextCompileMetadata__u_u_c_u_DisplayClass3_0, name) == 0x10, "TextCompileMetadata__u_u_c_u_DisplayClass3_0.name offset mismatch");
static_assert(offsetof(TextCompileMetadata__u_u_c_u_DisplayClass3_0, missionID) == 0x18, "TextCompileMetadata__u_u_c_u_DisplayClass3_0.missionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
