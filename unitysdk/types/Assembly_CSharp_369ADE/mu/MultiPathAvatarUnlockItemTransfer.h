#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MULTIPATHAVATARUNLOCKITEMTRANSFER_CTOR_OFFSET UNITYSDK_OFFSET(0xECE2AD0)
#define RPG_CLIENT_MULTIPATHAVATARUNLOCKITEMTRANSFER_GET_TRANSFERTITLE_OFFSET UNITYSDK_OFFSET(0xECE2B90)
#define RPG_CLIENT_MULTIPATHAVATARUNLOCKITEMTRANSFER_GET_TRANSFERDESC_OFFSET UNITYSDK_OFFSET(0xECE2C00)

namespace RPG::Client {
namespace offsets {
struct MultiPathAvatarUnlockItemTransfer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69433u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfigRow = 0x10u;
    static constexpr ::std::size_t kField_ItemConversionRecord = 0x18u;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE2AD0u;
    static constexpr ::std::uintptr_t kRva_get_TransferTitle = 0xECE2B90u;
    static constexpr ::std::uintptr_t kRva_get_TransferDesc = 0xECE2C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiPathAvatarUnlockItemTransfer_TypeDefinitionIndex = 69433u;
#pragma pack(push, 1)
class MultiPathAvatarUnlockItemTransfer : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarPathItemTransferRow* m_ConfigRow; // 0x10
    ::RPG::Client::ItemAutoConversionRecord* ItemConversionRecord; // 0x18
    ::System::UInt32 AvatarID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARUNLOCKITEMTRANSFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARUNLOCKITEMTRANSFER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TransferTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransferTitle { static constexpr ::std::uintptr_t rva = 0xECE2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransferTitle"; using Fn = Fn_get_TransferTitle; };
    ::RPG::Client::TextID get_TransferTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARUNLOCKITEMTRANSFER_GET_TRANSFERTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARUNLOCKITEMTRANSFER_GET_TRANSFERTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransferDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransferDesc { static constexpr ::std::uintptr_t rva = 0xECE2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransferDesc"; using Fn = Fn_get_TransferDesc; };
    ::RPG::Client::TextID get_TransferDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPATHAVATARUNLOCKITEMTRANSFER_GET_TRANSFERDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPATHAVATARUNLOCKITEMTRANSFER_GET_TRANSFERDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiPathAvatarUnlockItemTransfer) == 0x28, "MultiPathAvatarUnlockItemTransfer size mismatch");
static_assert(offsetof(MultiPathAvatarUnlockItemTransfer, m_ConfigRow) == 0x10, "MultiPathAvatarUnlockItemTransfer.m_ConfigRow offset mismatch");
static_assert(offsetof(MultiPathAvatarUnlockItemTransfer, ItemConversionRecord) == 0x18, "MultiPathAvatarUnlockItemTransfer.ItemConversionRecord offset mismatch");
static_assert(offsetof(MultiPathAvatarUnlockItemTransfer, AvatarID) == 0x20, "MultiPathAvatarUnlockItemTransfer.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
