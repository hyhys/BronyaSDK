#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPOSEITEMCOST_CTOR_OFFSET UNITYSDK_OFFSET(0xDE6A100)
#define RPG_CLIENT_COMPOSEITEMCOST_CLEAR_OFFSET UNITYSDK_OFFSET(0xDE6A060)

namespace RPG::Client {
namespace offsets {
struct ComposeItemCost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68880u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialList = 0x10u;
    static constexpr ::std::size_t kField_IsMaterialLack = 0x18u;
    static constexpr ::std::size_t kField_CoinCost = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE6A100u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDE6A060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComposeItemCost_TypeDefinitionIndex = 68880u;
#pragma pack(push, 1)
class ComposeItemCost : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ComposeItemMaterial*>* MaterialList; // 0x10
    ::System::Boolean IsMaterialLack; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 CoinCost; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE6A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMCOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMCOST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDE6A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPOSEITEMCOST_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPOSEITEMCOST_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComposeItemCost) == 0x20, "ComposeItemCost size mismatch");
static_assert(offsetof(ComposeItemCost, MaterialList) == 0x10, "ComposeItemCost.MaterialList offset mismatch");
static_assert(offsetof(ComposeItemCost, IsMaterialLack) == 0x18, "ComposeItemCost.IsMaterialLack offset mismatch");
static_assert(offsetof(ComposeItemCost, CoinCost) == 0x1C, "ComposeItemCost.CoinCost offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
