#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEOAIIFGDPM_PGFBHPNINAL_OFFSET UNITYSDK_OFFSET(0x17A00240)

namespace offsets {
struct IEOAIIFGDPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83822u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PGFBHPNINAL = 0x17A00240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEOAIIFGDPM_TypeDefinitionIndex = 83822u;
#pragma pack(push, 1)
class IEOAIIFGDPM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PGFBHPNINAL = ::System::Void (*)(::RPG::Client::RewardItem::ItemDetailGotoForbidFlags, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_PGFBHPNINAL { static constexpr ::std::uintptr_t rva = 0x17A00240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGFBHPNINAL"; using Fn = Fn_PGFBHPNINAL; };
    static ::System::Void PGFBHPNINAL(::RPG::Client::RewardItem::ItemDetailGotoForbidFlags a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOAIIFGDPM_PGFBHPNINAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RewardItem::ItemDetailGotoForbidFlags, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOAIIFGDPM_PGFBHPNINAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEOAIIFGDPM) == 0x10, "IEOAIIFGDPM size mismatch");
UNITYSDK_DIAG_POP
