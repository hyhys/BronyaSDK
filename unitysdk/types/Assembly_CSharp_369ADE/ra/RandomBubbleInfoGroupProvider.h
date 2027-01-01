#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xF26B7C0)
#define RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_CREATE_OFFSET UNITYSDK_OFFSET(0xF26B690)
#define RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_GETBUBBLEINFOPROVIDERLIST_OFFSET UNITYSDK_OFFSET(0xF26B860)
#define RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_GETANDRECORDRANDOMSELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0xF26B8B0)
#define RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_CREATEBUBBLEINFOPROVIDERLISTBYINDEX_OFFSET UNITYSDK_OFFSET(0xF26BAD0)
#define RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_RESETAVAILABLEINDICES_OFFSET UNITYSDK_OFFSET(0xF26BC20)

namespace RPG::Client {
namespace offsets {
struct RandomBubbleInfoGroupProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65563u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvailableIndices = 0x10u;
    static constexpr ::std::size_t kField_m_BubbleTalkInfoGroupList = 0x18u;
    static constexpr ::std::size_t kField_m_Weights = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF26B7C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF26B690u;
    static constexpr ::std::uintptr_t kRva_GetBubbleInfoProviderList = 0xF26B860u;
    static constexpr int kSlot_GetBubbleInfoProviderList = 4;
    static constexpr ::std::uintptr_t kRva_m_GetAndRecordRandomSelectedIndex = 0xF26B8B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateBubbleInfoProviderListByIndex = 0xF26BAD0u;
    static constexpr ::std::uintptr_t kRva_m_ResetAvailableIndices = 0xF26BC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomBubbleInfoGroupProvider_TypeDefinitionIndex = 65563u;
#pragma pack(push, 1)
class RandomBubbleInfoGroupProvider : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* m_AvailableIndices; // 0x10
    ::Il2CppArray<::RPG::Client::IBubbleInfoGroupProvider*>* m_BubbleTalkInfoGroupList; // 0x18
    ::Il2CppArray<::System::Int32>* m_Weights; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::IBubbleInfoGroupProvider*>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF26B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::Client::IBubbleInfoGroupProvider*>* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::IBubbleInfoGroupProvider*>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RandomBubbleInfoGroupProvider* (*)(::Il2CppArray<::RPG::Client::IBubbleInfoGroupProvider*>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF26B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RandomBubbleInfoGroupProvider* Create(::Il2CppArray<::RPG::Client::IBubbleInfoGroupProvider*>* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RandomBubbleInfoGroupProvider* (*)(::Il2CppArray<::RPG::Client::IBubbleInfoGroupProvider*>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBubbleInfoProviderList = ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBubbleInfoProviderList { static constexpr ::std::uintptr_t rva = 0xF26B860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetBubbleInfoProviderList"; using Fn = Fn_GetBubbleInfoProviderList; };
    ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* GetBubbleInfoProviderList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_GETBUBBLEINFOPROVIDERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_GETBUBBLEINFOPROVIDERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* CallVirtual_GetBubbleInfoProviderList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_GetAndRecordRandomSelectedIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAndRecordRandomSelectedIndex { static constexpr ::std::uintptr_t rva = 0xF26B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAndRecordRandomSelectedIndex"; using Fn = Fn_m_GetAndRecordRandomSelectedIndex; };
    ::System::Int32 m_GetAndRecordRandomSelectedIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_GETANDRECORDRANDOMSELECTEDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_GETANDRECORDRANDOMSELECTEDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateBubbleInfoProviderListByIndex = ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateBubbleInfoProviderListByIndex { static constexpr ::std::uintptr_t rva = 0xF26BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBubbleInfoProviderListByIndex"; using Fn = Fn_m_CreateBubbleInfoProviderListByIndex; };
    ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* m_CreateBubbleInfoProviderListByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_CREATEBUBBLEINFOPROVIDERLISTBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_CREATEBUBBLEINFOPROVIDERLISTBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetAvailableIndices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetAvailableIndices { static constexpr ::std::uintptr_t rva = 0xF26BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAvailableIndices"; using Fn = Fn_m_ResetAvailableIndices; };
    ::System::Void m_ResetAvailableIndices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_RESETAVAILABLEINDICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMBUBBLEINFOGROUPPROVIDER_RESETAVAILABLEINDICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomBubbleInfoGroupProvider) == 0x28, "RandomBubbleInfoGroupProvider size mismatch");
static_assert(offsetof(RandomBubbleInfoGroupProvider, m_AvailableIndices) == 0x10, "RandomBubbleInfoGroupProvider.m_AvailableIndices offset mismatch");
static_assert(offsetof(RandomBubbleInfoGroupProvider, m_BubbleTalkInfoGroupList) == 0x18, "RandomBubbleInfoGroupProvider.m_BubbleTalkInfoGroupList offset mismatch");
static_assert(offsetof(RandomBubbleInfoGroupProvider, m_Weights) == 0x20, "RandomBubbleInfoGroupProvider.m_Weights offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
