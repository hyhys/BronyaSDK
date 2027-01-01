#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCF21030)
#define OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS15_0_GETITEMPOOLMAXRARITY_B_0_OFFSET UNITYSDK_OFFSET(0xCF21210)
#define OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS15_0_GETITEMPOOLMAXRARITY_B_2_OFFSET UNITYSDK_OFFSET(0xCF21230)

namespace offsets {
struct OFIAIIJCJMP__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66007u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_itemInfo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF21030u;
    static constexpr ::std::uintptr_t kRva_u_u_GetItemPoolMaxRarity_b_u_0 = 0xCF21210u;
    static constexpr ::std::uintptr_t kRva_u_u_GetItemPoolMaxRarity_b_u_2 = 0xCF21230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFIAIIJCJMP__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 66007u;
#pragma pack(push, 1)
class OFIAIIJCJMP__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::OFIAIIJCJMP* u_u_4_u_this; // 0x10
    ::RPG::Client::ChimeraDuelItemInfo* itemInfo; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF21030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetItemPoolMaxRarity_b_u_0 = ::RPG::Client::ChimeraDuelItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetItemPoolMaxRarity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCF21210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetItemPoolMaxRarity>b__0"; using Fn = Fn_u_u_GetItemPoolMaxRarity_b_u_0; };
    ::RPG::Client::ChimeraDuelItemData* u_u_GetItemPoolMaxRarity_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS15_0_GETITEMPOOLMAXRARITY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS15_0_GETITEMPOOLMAXRARITY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetItemPoolMaxRarity_b_u_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetItemPoolMaxRarity_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCF21230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetItemPoolMaxRarity>b__2"; using Fn = Fn_u_u_GetItemPoolMaxRarity_b_u_2; };
    ::System::Boolean u_u_GetItemPoolMaxRarity_b_u_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS15_0_GETITEMPOOLMAXRARITY_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS15_0_GETITEMPOOLMAXRARITY_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFIAIIJCJMP__u_u_c_u_DisplayClass15_0) == 0x20, "OFIAIIJCJMP__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(OFIAIIJCJMP__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x10, "OFIAIIJCJMP__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OFIAIIJCJMP__u_u_c_u_DisplayClass15_0, itemInfo) == 0x18, "OFIAIIJCJMP__u_u_c_u_DisplayClass15_0.itemInfo offset mismatch");
UNITYSDK_DIAG_POP
