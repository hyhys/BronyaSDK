#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BABELFISHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xB8F59E0)
#define MIHOYO_SDK_BABELFISHCONFIG_GET_SUPPORTEDLANGUAGES_OFFSET UNITYSDK_OFFSET(0xB8F6510)
#define MIHOYO_SDK_BABELFISHCONFIG_SET_SUPPORTEDLANGUAGES_OFFSET UNITYSDK_OFFSET(0xB8F6520)
#define MIHOYO_SDK_BABELFISHCONFIG_GET_MAXBATCHSIZE_OFFSET UNITYSDK_OFFSET(0xB8F6530)
#define MIHOYO_SDK_BABELFISHCONFIG_SET_MAXBATCHSIZE_OFFSET UNITYSDK_OFFSET(0xB8F6540)
#define MIHOYO_SDK_BABELFISHCONFIG_GET_MAXCHARSPERITEM_OFFSET UNITYSDK_OFFSET(0xB8F6550)
#define MIHOYO_SDK_BABELFISHCONFIG_SET_MAXCHARSPERITEM_OFFSET UNITYSDK_OFFSET(0xB8F6560)

namespace MiHoYo::SDK {
namespace offsets {
struct BabelfishConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48437u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SupportedLanguages_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxCharsPerItem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxBatchSize_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8F59E0u;
    static constexpr ::std::uintptr_t kRva_get_SupportedLanguages = 0xB8F6510u;
    static constexpr ::std::uintptr_t kRva_set_SupportedLanguages = 0xB8F6520u;
    static constexpr ::std::uintptr_t kRva_get_MaxBatchSize = 0xB8F6530u;
    static constexpr ::std::uintptr_t kRva_set_MaxBatchSize = 0xB8F6540u;
    static constexpr ::std::uintptr_t kRva_get_MaxCharsPerItem = 0xB8F6550u;
    static constexpr ::std::uintptr_t kRva_set_MaxCharsPerItem = 0xB8F6560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BabelfishConfig_TypeDefinitionIndex = 48437u;
#pragma pack(push, 1)
class BabelfishConfig : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* m_SupportedLanguages_k_u_BackingField; // 0x10
    ::System::Int32 m_MaxCharsPerItem_k_u_BackingField; // 0x18
    ::System::Int32 m_MaxBatchSize_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8F59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SupportedLanguages = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportedLanguages { static constexpr ::std::uintptr_t rva = 0xB8F6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportedLanguages"; using Fn = Fn_get_SupportedLanguages; };
    ::Il2CppArray<::System::String*>* get_SupportedLanguages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCONFIG_GET_SUPPORTEDLANGUAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCONFIG_GET_SUPPORTEDLANGUAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SupportedLanguages = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_SupportedLanguages { static constexpr ::std::uintptr_t rva = 0xB8F6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SupportedLanguages"; using Fn = Fn_set_SupportedLanguages; };
    ::System::Void set_SupportedLanguages(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCONFIG_SET_SUPPORTEDLANGUAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCONFIG_SET_SUPPORTEDLANGUAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxBatchSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxBatchSize { static constexpr ::std::uintptr_t rva = 0xB8F6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxBatchSize"; using Fn = Fn_get_MaxBatchSize; };
    ::System::Int32 get_MaxBatchSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCONFIG_GET_MAXBATCHSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCONFIG_GET_MAXBATCHSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxBatchSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxBatchSize { static constexpr ::std::uintptr_t rva = 0xB8F6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxBatchSize"; using Fn = Fn_set_MaxBatchSize; };
    ::System::Void set_MaxBatchSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCONFIG_SET_MAXBATCHSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCONFIG_SET_MAXBATCHSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxCharsPerItem = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCharsPerItem { static constexpr ::std::uintptr_t rva = 0xB8F6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCharsPerItem"; using Fn = Fn_get_MaxCharsPerItem; };
    ::System::Int32 get_MaxCharsPerItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCONFIG_GET_MAXCHARSPERITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCONFIG_GET_MAXCHARSPERITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxCharsPerItem = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxCharsPerItem { static constexpr ::std::uintptr_t rva = 0xB8F6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxCharsPerItem"; using Fn = Fn_set_MaxCharsPerItem; };
    ::System::Void set_MaxCharsPerItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCONFIG_SET_MAXCHARSPERITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCONFIG_SET_MAXCHARSPERITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BabelfishConfig) == 0x20, "BabelfishConfig size mismatch");
static_assert(offsetof(BabelfishConfig, m_SupportedLanguages_k_u_BackingField) == 0x10, "BabelfishConfig.m_SupportedLanguages_k_u_BackingField offset mismatch");
static_assert(offsetof(BabelfishConfig, m_MaxCharsPerItem_k_u_BackingField) == 0x18, "BabelfishConfig.m_MaxCharsPerItem_k_u_BackingField offset mismatch");
static_assert(offsetof(BabelfishConfig, m_MaxBatchSize_k_u_BackingField) == 0x1C, "BabelfishConfig.m_MaxBatchSize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
