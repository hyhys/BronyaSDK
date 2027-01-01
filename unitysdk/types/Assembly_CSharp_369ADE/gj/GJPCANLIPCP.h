#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJPCANLIPCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1751CEA0)
#define GJPCANLIPCP_GET_STORYLEVELS_OFFSET UNITYSDK_OFFSET(0x1751CE00)
#define GJPCANLIPCP_SET_STORYLEVELS_OFFSET UNITYSDK_OFFSET(0x1751CE10)
#define GJPCANLIPCP_GET_CHALLENGELEVEL_OFFSET UNITYSDK_OFFSET(0x1751CE20)
#define GJPCANLIPCP_SET_CHALLENGELEVEL_OFFSET UNITYSDK_OFFSET(0x1751CE30)
#define GJPCANLIPCP_GET_AREALLSTORYLEVELSCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1751CE40)
#define GJPCANLIPCP_SET_AREALLSTORYLEVELSCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1751CE50)
#define GJPCANLIPCP_ACMCMGBHCNF_OFFSET UNITYSDK_OFFSET(0x1751CE60)
#define GJPCANLIPCP_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x1751CF00)
#define GJPCANLIPCP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1751D7E0)
#define GJPCANLIPCP_PPIIANBJHJP_OFFSET UNITYSDK_OFFSET(0x1751DCA0)
#define GJPCANLIPCP_OBBDCFOFPDP_OFFSET UNITYSDK_OFFSET(0x1751DDC0)
#define GJPCANLIPCP_GGIMJIFBLKI_OFFSET UNITYSDK_OFFSET(0x1751D530)

namespace offsets {
struct GJPCANLIPCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86083u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AreAllStoryLevelsCompleted_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x18u;
    static constexpr ::std::size_t kField_m_ChallengeLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StoryLevels_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1751CEA0u;
    static constexpr ::std::uintptr_t kRva_get_StoryLevels = 0x1751CE00u;
    static constexpr int kSlot_get_StoryLevels = 4;
    static constexpr ::std::uintptr_t kRva_set_StoryLevels = 0x1751CE10u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeLevel = 0x1751CE20u;
    static constexpr int kSlot_get_ChallengeLevel = 5;
    static constexpr ::std::uintptr_t kRva_set_ChallengeLevel = 0x1751CE30u;
    static constexpr ::std::uintptr_t kRva_get_AreAllStoryLevelsCompleted = 0x1751CE40u;
    static constexpr int kSlot_get_AreAllStoryLevelsCompleted = 6;
    static constexpr ::std::uintptr_t kRva_set_AreAllStoryLevelsCompleted = 0x1751CE50u;
    static constexpr ::std::uintptr_t kRva_ACMCMGBHCNF = 0x1751CE60u;
    static constexpr int kSlot_ACMCMGBHCNF = 7;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x1751CF00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1751D7E0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_PPIIANBJHJP = 0x1751DCA0u;
    static constexpr ::std::uintptr_t kRva_OBBDCFOFPDP = 0x1751DDC0u;
    static constexpr ::std::uintptr_t kRva_GGIMJIFBLKI = 0x1751D530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJPCANLIPCP_TypeDefinitionIndex = 86083u;
#pragma pack(push, 1)
class GJPCANLIPCP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass17_0 = ::GJPCANLIPCP__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass19_0 = ::GJPCANLIPCP__u_u_c_u_DisplayClass19_0;
    ::Il2CppObject* m_AreAllStoryLevelsCompleted_k_u_BackingField; // 0x10
    ::Il2CppObject* DLNIGFGLPLJ; // 0x18
    ::NOEGFGMIMLG* m_ChallengeLevel_k_u_BackingField; // 0x20
    ::Il2CppObject* m_StoryLevels_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGIOALBOEEE*, ::CCKNKBNHJCA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1751CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGIOALBOEEE* a1, ::CCKNKBNHJCA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, ::CCKNKBNHJCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StoryLevels = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLevels { static constexpr ::std::uintptr_t rva = 0x1751CE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StoryLevels"; using Fn = Fn_get_StoryLevels; };
    ::Il2CppObject* get_StoryLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_GET_STORYLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_GET_STORYLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_StoryLevels() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_StoryLevels = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_StoryLevels { static constexpr ::std::uintptr_t rva = 0x1751CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryLevels"; using Fn = Fn_set_StoryLevels; };
    ::System::Void set_StoryLevels(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_SET_STORYLEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_SET_STORYLEVELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeLevel = ::NOEGFGMIMLG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeLevel { static constexpr ::std::uintptr_t rva = 0x1751CE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ChallengeLevel"; using Fn = Fn_get_ChallengeLevel; };
    ::NOEGFGMIMLG* get_ChallengeLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_GET_CHALLENGELEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOEGFGMIMLG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_GET_CHALLENGELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NOEGFGMIMLG* CallVirtual_get_ChallengeLevel() {
        return ::unitysdk::invoke_virtual<::NOEGFGMIMLG*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_ChallengeLevel = ::System::Void (*)(void*, ::NOEGFGMIMLG*, const ::MethodInfo*);
    struct Hook_set_ChallengeLevel { static constexpr ::std::uintptr_t rva = 0x1751CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeLevel"; using Fn = Fn_set_ChallengeLevel; };
    ::System::Void set_ChallengeLevel(::NOEGFGMIMLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_SET_CHALLENGELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOEGFGMIMLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_SET_CHALLENGELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreAllStoryLevelsCompleted = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreAllStoryLevelsCompleted { static constexpr ::std::uintptr_t rva = 0x1751CE40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AreAllStoryLevelsCompleted"; using Fn = Fn_get_AreAllStoryLevelsCompleted; };
    ::Il2CppObject* get_AreAllStoryLevelsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_GET_AREALLSTORYLEVELSCOMPLETED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_GET_AREALLSTORYLEVELSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AreAllStoryLevelsCompleted() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_AreAllStoryLevelsCompleted = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AreAllStoryLevelsCompleted { static constexpr ::std::uintptr_t rva = 0x1751CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreAllStoryLevelsCompleted"; using Fn = Fn_set_AreAllStoryLevelsCompleted; };
    ::System::Void set_AreAllStoryLevelsCompleted(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_SET_AREALLSTORYLEVELSCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_SET_AREALLSTORYLEVELSCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMCMGBHCNF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ACMCMGBHCNF { static constexpr ::std::uintptr_t rva = 0x1751CE60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ACMCMGBHCNF"; using Fn = Fn_ACMCMGBHCNF; };
    ::Il2CppObject* ACMCMGBHCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_ACMCMGBHCNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_ACMCMGBHCNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ACMCMGBHCNF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x1751CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(::BGIOALBOEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_DIOEAJEHHND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1751D7E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PPIIANBJHJP = ::System::Boolean (*)(void*, ::BOGALJJMKCM*, const ::MethodInfo*);
    struct Hook_PPIIANBJHJP { static constexpr ::std::uintptr_t rva = 0x1751DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPIIANBJHJP"; using Fn = Fn_PPIIANBJHJP; };
    ::System::Boolean PPIIANBJHJP(::BOGALJJMKCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_PPIIANBJHJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BOGALJJMKCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_PPIIANBJHJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBBDCFOFPDP = ::System::UInt32 (*)(::BOGALJJMKCM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBBDCFOFPDP { static constexpr ::std::uintptr_t rva = 0x1751DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBDCFOFPDP"; using Fn = Fn_OBBDCFOFPDP; };
    static ::System::UInt32 OBBDCFOFPDP(::BOGALJJMKCM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_OBBDCFOFPDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::BOGALJJMKCM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_OBBDCFOFPDP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GGIMJIFBLKI = ::NOEGFGMIMLG* (*)(::BGIOALBOEEE*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GGIMJIFBLKI { static constexpr ::std::uintptr_t rva = 0x1751D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGIMJIFBLKI"; using Fn = Fn_GGIMJIFBLKI; };
    static ::NOEGFGMIMLG* GGIMJIFBLKI(::BGIOALBOEEE* a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPCANLIPCP_GGIMJIFBLKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOEGFGMIMLG* (*)(::BGIOALBOEEE*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPCANLIPCP_GGIMJIFBLKI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJPCANLIPCP) == 0x30, "GJPCANLIPCP size mismatch");
static_assert(offsetof(GJPCANLIPCP, m_AreAllStoryLevelsCompleted_k_u_BackingField) == 0x10, "GJPCANLIPCP.m_AreAllStoryLevelsCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(GJPCANLIPCP, DLNIGFGLPLJ) == 0x18, "GJPCANLIPCP.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(GJPCANLIPCP, m_ChallengeLevel_k_u_BackingField) == 0x20, "GJPCANLIPCP.m_ChallengeLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(GJPCANLIPCP, m_StoryLevels_k_u_BackingField) == 0x28, "GJPCANLIPCP.m_StoryLevels_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
