#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNEBINMALON_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD492E90)
#define PNEBINMALON_U_U_C_U_DISPLAYCLASS2_0_GETALREADYCOSTITEMNUM_B_0_OFFSET UNITYSDK_OFFSET(0xD493100)

namespace offsets {
struct PNEBINMALON__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68820u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD492E90u;
    static constexpr ::std::uintptr_t kRva_m_GetAlreadyCostItemNum_b_u_0 = 0xD493100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNEBINMALON__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 68820u;
#pragma pack(push, 1)
class PNEBINMALON__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::System::UInt32 itemID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD492E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEBINMALON_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEBINMALON_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAlreadyCostItemNum_b_u_0 = ::System::Boolean (*)(void*, ::Proto::ItemCost*, const ::MethodInfo*);
    struct Hook_m_GetAlreadyCostItemNum_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD493100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAlreadyCostItemNum>b__0"; using Fn = Fn_m_GetAlreadyCostItemNum_b_u_0; };
    ::System::Boolean m_GetAlreadyCostItemNum_b_u_0(::Proto::ItemCost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEBINMALON_U_U_C_U_DISPLAYCLASS2_0_GETALREADYCOSTITEMNUM_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::ItemCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEBINMALON_U_U_C_U_DISPLAYCLASS2_0_GETALREADYCOSTITEMNUM_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNEBINMALON__u_u_c_u_DisplayClass2_0) == 0x18, "PNEBINMALON__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(PNEBINMALON__u_u_c_u_DisplayClass2_0, itemID) == 0x10, "PNEBINMALON__u_u_c_u_DisplayClass2_0.itemID offset mismatch");
UNITYSDK_DIAG_POP
