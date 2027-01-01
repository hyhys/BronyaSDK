#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

#define OBPJIBCAKEK_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E48F740)
#define OBPJIBCAKEK_U_U_C_U_DISPLAYCLASS18_0_ISFILEEXISTBYSHORTPATHHASH_B_0_OFFSET UNITYSDK_OFFSET(0x1E4928B0)

namespace offsets {
struct OBPJIBCAKEK__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43043u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hash = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E48F740u;
    static constexpr ::std::uintptr_t kRva_m_IsFileExistByShortPathHash_b_u_0 = 0x1E4928B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBPJIBCAKEK__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 43043u;
#pragma pack(push, 1)
class OBPJIBCAKEK__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ByteHash16 hash; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E48F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPJIBCAKEK_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPJIBCAKEK_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFileExistByShortPathHash_b_u_0 = ::System::Boolean (*)(void*, ::DFBAHCICJNE*, const ::MethodInfo*);
    struct Hook_m_IsFileExistByShortPathHash_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E4928B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsFileExistByShortPathHash>b__0"; using Fn = Fn_m_IsFileExistByShortPathHash_b_u_0; };
    ::System::Boolean m_IsFileExistByShortPathHash_b_u_0(::DFBAHCICJNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPJIBCAKEK_U_U_C_U_DISPLAYCLASS18_0_ISFILEEXISTBYSHORTPATHHASH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DFBAHCICJNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPJIBCAKEK_U_U_C_U_DISPLAYCLASS18_0_ISFILEEXISTBYSHORTPATHHASH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBPJIBCAKEK__u_u_c_u_DisplayClass18_0) == 0x20, "OBPJIBCAKEK__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(OBPJIBCAKEK__u_u_c_u_DisplayClass18_0, hash) == 0x10, "OBPJIBCAKEK__u_u_c_u_DisplayClass18_0.hash offset mismatch");
UNITYSDK_DIAG_POP
