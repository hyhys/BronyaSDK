#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMHELPER_GETITEM_OFFSET UNITYSDK_OFFSET(0xE75AB60)

namespace RPG::Client {
namespace offsets {
struct ItemHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68835u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xE75AB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemHelper_TypeDefinitionIndex = 68835u;
#pragma pack(push, 1)
class ItemHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetItem = ::RPG::Client::ItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xE75AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    static ::RPG::Client::ItemData* GetItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMHELPER_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMHELPER_GETITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemHelper) == 0x10, "ItemHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
