#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGrowthGuideItem.h"

#define RPG_CLIENT_BASELIGHTCONERECOMMENDGUIDEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD9EB0C0)
#define RPG_CLIENT_BASELIGHTCONERECOMMENDGUIDEITEM_GOACQUIRE_OFFSET UNITYSDK_OFFSET(0xD9EAED0)
#define RPG_CLIENT_BASELIGHTCONERECOMMENDGUIDEITEM_SETACQUIRECOMMAND_OFFSET UNITYSDK_OFFSET(0xD9EB020)
#define RPG_CLIENT_BASELIGHTCONERECOMMENDGUIDEITEM_HASACQUIRECOMMAND_OFFSET UNITYSDK_OFFSET(0xD9EB070)

namespace RPG::Client {
namespace offsets {
struct BaseLightConeRecommendGuideItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68657u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AcquireCommand = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9EB0C0u;
    static constexpr ::std::uintptr_t kRva_GoAcquire = 0xD9EAED0u;
    static constexpr int kSlot_GoAcquire = 6;
    static constexpr ::std::uintptr_t kRva_SetAcquireCommand = 0xD9EB020u;
    static constexpr ::std::uintptr_t kRva_HasAcquireCommand = 0xD9EB070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseLightConeRecommendGuideItem_TypeDefinitionIndex = 68657u;
#pragma pack(push, 1)
class BaseLightConeRecommendGuideItem : public ::RPG::Client::BaseGrowthGuideItem {
public:
    ::DBNNKHADPJG* m_AcquireCommand; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9EB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELIGHTCONERECOMMENDGUIDEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELIGHTCONERECOMMENDGUIDEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GoAcquire = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoAcquire { static constexpr ::std::uintptr_t rva = 0xD9EAED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GoAcquire"; using Fn = Fn_GoAcquire; };
    ::System::Void GoAcquire(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELIGHTCONERECOMMENDGUIDEITEM_GOACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELIGHTCONERECOMMENDGUIDEITEM_GOACQUIRE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GoAcquire() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetAcquireCommand = ::System::Void (*)(void*, ::DBNNKHADPJG*, const ::MethodInfo*);
    struct Hook_SetAcquireCommand { static constexpr ::std::uintptr_t rva = 0xD9EB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAcquireCommand"; using Fn = Fn_SetAcquireCommand; };
    ::System::Void SetAcquireCommand(::DBNNKHADPJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELIGHTCONERECOMMENDGUIDEITEM_SETACQUIRECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBNNKHADPJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELIGHTCONERECOMMENDGUIDEITEM_SETACQUIRECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAcquireCommand = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAcquireCommand { static constexpr ::std::uintptr_t rva = 0xD9EB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAcquireCommand"; using Fn = Fn_HasAcquireCommand; };
    ::System::Boolean HasAcquireCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELIGHTCONERECOMMENDGUIDEITEM_HASACQUIRECOMMAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELIGHTCONERECOMMENDGUIDEITEM_HASACQUIRECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseLightConeRecommendGuideItem) == 0x28, "BaseLightConeRecommendGuideItem size mismatch");
static_assert(offsetof(BaseLightConeRecommendGuideItem, m_AcquireCommand) == 0x20, "BaseLightConeRecommendGuideItem.m_AcquireCommand offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
