#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIDBLJIBCJE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCF5F190)
#define OIDBLJIBCJE_U_U_C_U_DISPLAYCLASS24_0_BUILDENEMIES_B_0_OFFSET UNITYSDK_OFFSET(0xCF60500)

namespace offsets {
struct OIDBLJIBCJE__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87992u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF5F190u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildEnemies_b_u_0 = 0xCF60500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIDBLJIBCJE__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 87992u;
#pragma pack(push, 1)
class OIDBLJIBCJE__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::System::UInt32 id; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF5F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIDBLJIBCJE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIDBLJIBCJE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildEnemies_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_BuildEnemies_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCF60500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildEnemies>b__0"; using Fn = Fn_u_u_BuildEnemies_b_u_0; };
    ::System::Boolean u_u_BuildEnemies_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIDBLJIBCJE_U_U_C_U_DISPLAYCLASS24_0_BUILDENEMIES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIDBLJIBCJE_U_U_C_U_DISPLAYCLASS24_0_BUILDENEMIES_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIDBLJIBCJE__u_u_c_u_DisplayClass24_0) == 0x18, "OIDBLJIBCJE__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(OIDBLJIBCJE__u_u_c_u_DisplayClass24_0, id) == 0x10, "OIDBLJIBCJE__u_u_c_u_DisplayClass24_0.id offset mismatch");
UNITYSDK_DIAG_POP
