#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BUBBLEINFOGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDB651F0)
#define RPG_CLIENT_BUBBLEINFOGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xDB65190)
#define RPG_CLIENT_BUBBLEINFOGROUP_GETBUBBLEINFOPROVIDERLIST_OFFSET UNITYSDK_OFFSET(0xDB65200)

namespace RPG::Client {
namespace offsets {
struct BubbleInfoGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65556u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__bubbleInfoProviderList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB651F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB65190u;
    static constexpr ::std::uintptr_t kRva_GetBubbleInfoProviderList = 0xDB65200u;
    static constexpr int kSlot_GetBubbleInfoProviderList = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BubbleInfoGroup_TypeDefinitionIndex = 65556u;
#pragma pack(push, 1)
class BubbleInfoGroup : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* _bubbleInfoProviderList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB651F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFOGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFOGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BubbleInfoGroup* (*)(::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB65190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BubbleInfoGroup* Create(::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFOGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleInfoGroup* (*)(::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFOGROUP_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBubbleInfoProviderList = ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBubbleInfoProviderList { static constexpr ::std::uintptr_t rva = 0xDB65200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetBubbleInfoProviderList"; using Fn = Fn_GetBubbleInfoProviderList; };
    ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* GetBubbleInfoProviderList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFOGROUP_GETBUBBLEINFOPROVIDERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFOGROUP_GETBUBBLEINFOPROVIDERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* CallVirtual_GetBubbleInfoProviderList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BubbleInfoGroup) == 0x18, "BubbleInfoGroup size mismatch");
static_assert(offsetof(BubbleInfoGroup, _bubbleInfoProviderList) == 0x10, "BubbleInfoGroup._bubbleInfoProviderList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
