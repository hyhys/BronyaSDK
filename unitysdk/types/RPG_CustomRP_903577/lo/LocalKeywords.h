#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_LOCALKEYWORDS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC43430)
#define RPG_CUSTOMRP_LOCALKEYWORDS_RESET_OFFSET UNITYSDK_OFFSET(0x1EC43140)
#define RPG_CUSTOMRP_LOCALKEYWORDS_ADD_OFFSET UNITYSDK_OFFSET(0x1EC43150)
#define RPG_CUSTOMRP_LOCALKEYWORDS_GETKEYWORDS_OFFSET UNITYSDK_OFFSET(0x1EC43260)

namespace RPG::CustomRP {
namespace offsets {
struct LocalKeywords_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39475u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Keywords = 0x10u;
    static constexpr ::std::size_t kField_m_Combination = 0x18u;
    static constexpr ::std::size_t kField_m_LocalMap = 0x20u;
    static constexpr ::std::size_t kField_m_Count = 0x28u;
    static constexpr ::std::size_t kField_m_Mask = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC43430u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EC43140u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1EC43150u;
    static constexpr ::std::uintptr_t kRva_GetKeywords = 0x1EC43260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalKeywords_TypeDefinitionIndex = 39475u;
#pragma pack(push, 1)
class LocalKeywords : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* m_Keywords; // 0x10
    ::Il2CppDictionary<::System::Int32, ::Il2CppArray<::System::String*>*>* m_Combination; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::Int32>* m_LocalMap; // 0x20
    ::System::Int32 m_Count; // 0x28
    ::System::Int32 m_Mask; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC43430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALKEYWORDS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALKEYWORDS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EC43140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALKEYWORDS_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALKEYWORDS_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1EC43150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALKEYWORDS_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALKEYWORDS_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKeywords = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetKeywords { static constexpr ::std::uintptr_t rva = 0x1EC43260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeywords"; using Fn = Fn_GetKeywords; };
    ::Il2CppArray<::System::String*>* GetKeywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALKEYWORDS_GETKEYWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALKEYWORDS_GETKEYWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalKeywords) == 0x30, "LocalKeywords size mismatch");
static_assert(offsetof(LocalKeywords, m_Keywords) == 0x10, "LocalKeywords.m_Keywords offset mismatch");
static_assert(offsetof(LocalKeywords, m_Combination) == 0x18, "LocalKeywords.m_Combination offset mismatch");
static_assert(offsetof(LocalKeywords, m_LocalMap) == 0x20, "LocalKeywords.m_LocalMap offset mismatch");
static_assert(offsetof(LocalKeywords, m_Count) == 0x28, "LocalKeywords.m_Count offset mismatch");
static_assert(offsetof(LocalKeywords, m_Mask) == 0x2C, "LocalKeywords.m_Mask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
