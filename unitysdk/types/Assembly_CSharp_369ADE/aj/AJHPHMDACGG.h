#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJHPHMDACGG_CTOR_OFFSET UNITYSDK_OFFSET(0x12A53830)
#define AJHPHMDACGG_GET_ID_OFFSET UNITYSDK_OFFSET(0x12A538C0)
#define AJHPHMDACGG_SET_ID_OFFSET UNITYSDK_OFFSET(0x12A538D0)
#define AJHPHMDACGG_GET_ISBATTLEEVENT_OFFSET UNITYSDK_OFFSET(0x12A538E0)
#define AJHPHMDACGG_SET_ISBATTLEEVENT_OFFSET UNITYSDK_OFFSET(0x12A538F0)
#define AJHPHMDACGG_GET_SPECIALMARKDICT_OFFSET UNITYSDK_OFFSET(0x12A53900)
#define AJHPHMDACGG_SET_SPECIALMARKDICT_OFFSET UNITYSDK_OFFSET(0x12A53910)

namespace offsets {
struct AJHPHMDACGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85717u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialMarkDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsBattleEvent_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A53830u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x12A538C0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x12A538D0u;
    static constexpr ::std::uintptr_t kRva_get_IsBattleEvent = 0x12A538E0u;
    static constexpr ::std::uintptr_t kRva_set_IsBattleEvent = 0x12A538F0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialMarkDict = 0x12A53900u;
    static constexpr ::std::uintptr_t kRva_set_SpecialMarkDict = 0x12A53910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJHPHMDACGG_TypeDefinitionIndex = 85717u;
#pragma pack(push, 1)
class AJHPHMDACGG : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::CPGHDGPPBJH*>* m_SpecialMarkDict_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::System::Boolean m_IsBattleEvent_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A53830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHPHMDACGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHPHMDACGG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x12A538C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHPHMDACGG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHPHMDACGG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x12A538D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHPHMDACGG_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHPHMDACGG_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBattleEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattleEvent { static constexpr ::std::uintptr_t rva = 0x12A538E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBattleEvent"; using Fn = Fn_get_IsBattleEvent; };
    ::System::Boolean get_IsBattleEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHPHMDACGG_GET_ISBATTLEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHPHMDACGG_GET_ISBATTLEEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBattleEvent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBattleEvent { static constexpr ::std::uintptr_t rva = 0x12A538F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBattleEvent"; using Fn = Fn_set_IsBattleEvent; };
    ::System::Void set_IsBattleEvent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHPHMDACGG_SET_ISBATTLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHPHMDACGG_SET_ISBATTLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialMarkDict = ::Il2CppDictionary<::System::String*, ::CPGHDGPPBJH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialMarkDict { static constexpr ::std::uintptr_t rva = 0x12A53900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialMarkDict"; using Fn = Fn_get_SpecialMarkDict; };
    ::Il2CppDictionary<::System::String*, ::CPGHDGPPBJH*>* get_SpecialMarkDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHPHMDACGG_GET_SPECIALMARKDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::CPGHDGPPBJH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHPHMDACGG_GET_SPECIALMARKDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialMarkDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::CPGHDGPPBJH*>*, const ::MethodInfo*);
    struct Hook_set_SpecialMarkDict { static constexpr ::std::uintptr_t rva = 0x12A53910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialMarkDict"; using Fn = Fn_set_SpecialMarkDict; };
    ::System::Void set_SpecialMarkDict(::Il2CppDictionary<::System::String*, ::CPGHDGPPBJH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHPHMDACGG_SET_SPECIALMARKDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::CPGHDGPPBJH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHPHMDACGG_SET_SPECIALMARKDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJHPHMDACGG) == 0x20, "AJHPHMDACGG size mismatch");
static_assert(offsetof(AJHPHMDACGG, m_SpecialMarkDict_k_u_BackingField) == 0x10, "AJHPHMDACGG.m_SpecialMarkDict_k_u_BackingField offset mismatch");
static_assert(offsetof(AJHPHMDACGG, m_ID_k_u_BackingField) == 0x18, "AJHPHMDACGG.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(AJHPHMDACGG, m_IsBattleEvent_k_u_BackingField) == 0x1C, "AJHPHMDACGG.m_IsBattleEvent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
