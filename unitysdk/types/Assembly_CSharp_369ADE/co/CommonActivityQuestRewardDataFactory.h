#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATAFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE542B0)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATAFACTORY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDE54330)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATAFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xDE543E0)

namespace RPG::Client {
namespace offsets {
struct CommonActivityQuestRewardDataFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64318u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TabGroupInfoFactory = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE542B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDE54330u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE543E0u;
    static constexpr int kSlot_Create = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonActivityQuestRewardDataFactory_TypeDefinitionIndex = 64318u;
#pragma pack(push, 1)
class CommonActivityQuestRewardDataFactory : public ::Il2CppObject {
public:
    ::GHECNKEHDFK* m_TabGroupInfoFactory; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GHECNKEHDFK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE542B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GHECNKEHDFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATAFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHECNKEHDFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATAFACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PCBNKBFHCMO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDE54330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PCBNKBFHCMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATAFACTORY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCBNKBFHCMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATAFACTORY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::IActivityQuestRewardData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE543E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::IActivityQuestRewardData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATAFACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IActivityQuestRewardData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATAFACTORY_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::IActivityQuestRewardData* CallVirtual_Create(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::IActivityQuestRewardData*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonActivityQuestRewardDataFactory) == 0x18, "CommonActivityQuestRewardDataFactory size mismatch");
static_assert(offsetof(CommonActivityQuestRewardDataFactory, m_TabGroupInfoFactory) == 0x10, "CommonActivityQuestRewardDataFactory.m_TabGroupInfoFactory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
