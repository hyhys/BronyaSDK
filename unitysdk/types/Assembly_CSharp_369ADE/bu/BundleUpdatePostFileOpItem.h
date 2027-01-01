#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BUNDLEUPDATEPOSTFILEOPITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDB66680)
#define RPG_CLIENT_BUNDLEUPDATEPOSTFILEOPITEM_GETSRCFULLPATH_OFFSET UNITYSDK_OFFSET(0xDB66550)
#define RPG_CLIENT_BUNDLEUPDATEPOSTFILEOPITEM_EXEC_OFFSET UNITYSDK_OFFSET(0xDB66590)

namespace RPG::Client {
namespace offsets {
struct BundleUpdatePostFileOpItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63771u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SrcPath = 0x10u;
    static constexpr ::std::size_t kField_DestPath = 0x18u;
    static constexpr ::std::size_t kField_Action = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB66680u;
    static constexpr ::std::uintptr_t kRva_GetSrcFullPath = 0xDB66550u;
    static constexpr int kSlot_GetSrcFullPath = 4;
    static constexpr ::std::uintptr_t kRva_Exec = 0xDB66590u;
    static constexpr int kSlot_Exec = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BundleUpdatePostFileOpItem_TypeDefinitionIndex = 63771u;
#pragma pack(push, 1)
class BundleUpdatePostFileOpItem : public ::Il2CppObject {
public:
    ::System::String* SrcPath; // 0x10
    ::System::String* DestPath; // 0x18
    ::System::String* Action; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB66680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUNDLEUPDATEPOSTFILEOPITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUNDLEUPDATEPOSTFILEOPITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSrcFullPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSrcFullPath { static constexpr ::std::uintptr_t rva = 0xDB66550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSrcFullPath"; using Fn = Fn_GetSrcFullPath; };
    ::System::String* GetSrcFullPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUNDLEUPDATEPOSTFILEOPITEM_GETSRCFULLPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUNDLEUPDATEPOSTFILEOPITEM_GETSRCFULLPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetSrcFullPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Exec = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Exec { static constexpr ::std::uintptr_t rva = 0xDB66590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Exec"; using Fn = Fn_Exec; };
    ::System::Boolean Exec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUNDLEUPDATEPOSTFILEOPITEM_EXEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUNDLEUPDATEPOSTFILEOPITEM_EXEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Exec() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BundleUpdatePostFileOpItem) == 0x28, "BundleUpdatePostFileOpItem size mismatch");
static_assert(offsetof(BundleUpdatePostFileOpItem, SrcPath) == 0x10, "BundleUpdatePostFileOpItem.SrcPath offset mismatch");
static_assert(offsetof(BundleUpdatePostFileOpItem, DestPath) == 0x18, "BundleUpdatePostFileOpItem.DestPath offset mismatch");
static_assert(offsetof(BundleUpdatePostFileOpItem, Action) == 0x20, "BundleUpdatePostFileOpItem.Action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
