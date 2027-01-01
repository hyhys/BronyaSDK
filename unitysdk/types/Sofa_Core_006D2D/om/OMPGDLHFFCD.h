#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/st/StagecraftReentryMode.h"

#define OMPGDLHFFCD_CTOR_OFFSET UNITYSDK_OFFSET(0x20E30910)
#define OMPGDLHFFCD_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x20E30A10)
#define OMPGDLHFFCD_GET_CONSUMEWHEN_OFFSET UNITYSDK_OFFSET(0x20E30A20)
#define OMPGDLHFFCD_GET_REENTRYMODE_OFFSET UNITYSDK_OFFSET(0x20E30A30)
#define OMPGDLHFFCD_LKKPFILCEAO_OFFSET UNITYSDK_OFFSET(0x20E30A40)

namespace offsets {
struct OMPGDLHFFCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46014u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConsumeWhen_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MessageType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_DJPHBKDBKJH = 0x20u;
    static constexpr ::std::size_t kField_AMDDFDJAHCG = 0x28u;
    static constexpr ::std::size_t kField_m_ReentryMode_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E30910u;
    static constexpr ::std::uintptr_t kRva_get_MessageType = 0x20E30A10u;
    static constexpr int kSlot_get_MessageType = 4;
    static constexpr ::std::uintptr_t kRva_get_ConsumeWhen = 0x20E30A20u;
    static constexpr int kSlot_get_ConsumeWhen = 6;
    static constexpr ::std::uintptr_t kRva_get_ReentryMode = 0x20E30A30u;
    static constexpr int kSlot_get_ReentryMode = 5;
    static constexpr ::std::uintptr_t kRva_LKKPFILCEAO = 0x20E30A40u;
    static constexpr int kSlot_LKKPFILCEAO = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMPGDLHFFCD_TypeDefinitionIndex = 46014u;
#pragma pack(push, 1)
class OMPGDLHFFCD : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ConsumeWhen_k_u_BackingField; // 0x10
    ::System::Type* m_MessageType_k_u_BackingField; // 0x18
    ::Il2CppObject* DJPHBKDBKJH; // 0x20
    ::MFDEMNGBMIH* AMDDFDJAHCG; // 0x28
    ::Sofa::Core::Stagecraft::StagecraftReentryMode m_ReentryMode_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, ::Il2CppObject*, ::Sofa::Core::Stagecraft::StagecraftReentryMode, ::MFDEMNGBMIH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E30910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Sofa::Core::Stagecraft::StagecraftReentryMode a4, ::MFDEMNGBMIH* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPGDLHFFCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, ::Il2CppObject*, ::Sofa::Core::Stagecraft::StagecraftReentryMode, ::MFDEMNGBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPGDLHFFCD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_MessageType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageType { static constexpr ::std::uintptr_t rva = 0x20E30A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MessageType"; using Fn = Fn_get_MessageType; };
    ::System::Type* get_MessageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPGDLHFFCD_GET_MESSAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPGDLHFFCD_GET_MESSAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_MessageType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ConsumeWhen = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumeWhen { static constexpr ::std::uintptr_t rva = 0x20E30A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ConsumeWhen"; using Fn = Fn_get_ConsumeWhen; };
    ::Il2CppObject* get_ConsumeWhen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPGDLHFFCD_GET_CONSUMEWHEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPGDLHFFCD_GET_CONSUMEWHEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ConsumeWhen() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ReentryMode = ::Sofa::Core::Stagecraft::StagecraftReentryMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReentryMode { static constexpr ::std::uintptr_t rva = 0x20E30A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ReentryMode"; using Fn = Fn_get_ReentryMode; };
    ::Sofa::Core::Stagecraft::StagecraftReentryMode get_ReentryMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPGDLHFFCD_GET_REENTRYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::Stagecraft::StagecraftReentryMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPGDLHFFCD_GET_REENTRYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::Stagecraft::StagecraftReentryMode CallVirtual_get_ReentryMode() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::Stagecraft::StagecraftReentryMode>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LKKPFILCEAO = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_LKKPFILCEAO { static constexpr ::std::uintptr_t rva = 0x20E30A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LKKPFILCEAO"; using Fn = Fn_LKKPFILCEAO; };
    ::DEIPGFGBEMG* LKKPFILCEAO(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPGDLHFFCD_LKKPFILCEAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPGDLHFFCD_LKKPFILCEAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_LKKPFILCEAO(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMPGDLHFFCD) == 0x38, "OMPGDLHFFCD size mismatch");
static_assert(offsetof(OMPGDLHFFCD, m_ConsumeWhen_k_u_BackingField) == 0x10, "OMPGDLHFFCD.m_ConsumeWhen_k_u_BackingField offset mismatch");
static_assert(offsetof(OMPGDLHFFCD, m_MessageType_k_u_BackingField) == 0x18, "OMPGDLHFFCD.m_MessageType_k_u_BackingField offset mismatch");
static_assert(offsetof(OMPGDLHFFCD, DJPHBKDBKJH) == 0x20, "OMPGDLHFFCD.DJPHBKDBKJH offset mismatch");
static_assert(offsetof(OMPGDLHFFCD, AMDDFDJAHCG) == 0x28, "OMPGDLHFFCD.AMDDFDJAHCG offset mismatch");
static_assert(offsetof(OMPGDLHFFCD, m_ReentryMode_k_u_BackingField) == 0x30, "OMPGDLHFFCD.m_ReentryMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
