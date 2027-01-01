#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ADDITIONALBOUND_CTOR_OFFSET UNITYSDK_OFFSET(0xD8145A0)
#define RPG_CLIENT_ADDITIONALBOUND_GET_ADDITIONALBOUNDSIZE_OFFSET UNITYSDK_OFFSET(0xD814550)
#define RPG_CLIENT_ADDITIONALBOUND_SET_ADDITIONALBOUNDSIZE_OFFSET UNITYSDK_OFFSET(0xD814560)
#define RPG_CLIENT_ADDITIONALBOUND_GET_ADDITIONALBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xD814570)
#define RPG_CLIENT_ADDITIONALBOUND_SET_ADDITIONALBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xD814590)

namespace RPG::Client {
namespace offsets {
struct AdditionalBound_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72043u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AdditionalBoundSize = 0x18u;
    static constexpr ::std::size_t kField_m_AdditionalBoundFull = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8145A0u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalBoundSize = 0xD814550u;
    static constexpr int kSlot_get_AdditionalBoundSize = 4;
    static constexpr ::std::uintptr_t kRva_set_AdditionalBoundSize = 0xD814560u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalBoundFull = 0xD814570u;
    static constexpr int kSlot_get_AdditionalBoundFull = 5;
    static constexpr ::std::uintptr_t kRva_set_AdditionalBoundFull = 0xD814590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdditionalBound_TypeDefinitionIndex = 72043u;
#pragma pack(push, 1)
class AdditionalBound : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_AdditionalBoundSize; // 0x18
    ::UnityEngine::Bounds m_AdditionalBoundFull; // 0x1C
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8145A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDITIONALBOUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDITIONALBOUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdditionalBoundSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalBoundSize { static constexpr ::std::uintptr_t rva = 0xD814550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AdditionalBoundSize"; using Fn = Fn_get_AdditionalBoundSize; };
    ::System::Single get_AdditionalBoundSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDITIONALBOUND_GET_ADDITIONALBOUNDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDITIONALBOUND_GET_ADDITIONALBOUNDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_AdditionalBoundSize() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_AdditionalBoundSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AdditionalBoundSize { static constexpr ::std::uintptr_t rva = 0xD814560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditionalBoundSize"; using Fn = Fn_set_AdditionalBoundSize; };
    ::System::Void set_AdditionalBoundSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDITIONALBOUND_SET_ADDITIONALBOUNDSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDITIONALBOUND_SET_ADDITIONALBOUNDSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditionalBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalBoundFull { static constexpr ::std::uintptr_t rva = 0xD814570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AdditionalBoundFull"; using Fn = Fn_get_AdditionalBoundFull; };
    ::UnityEngine::Bounds get_AdditionalBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDITIONALBOUND_GET_ADDITIONALBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDITIONALBOUND_GET_ADDITIONALBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_AdditionalBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_AdditionalBoundFull = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_set_AdditionalBoundFull { static constexpr ::std::uintptr_t rva = 0xD814590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditionalBoundFull"; using Fn = Fn_set_AdditionalBoundFull; };
    ::System::Void set_AdditionalBoundFull(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDITIONALBOUND_SET_ADDITIONALBOUNDFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDITIONALBOUND_SET_ADDITIONALBOUNDFULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdditionalBound) == 0x38, "AdditionalBound size mismatch");
static_assert(offsetof(AdditionalBound, m_AdditionalBoundSize) == 0x18, "AdditionalBound.m_AdditionalBoundSize offset mismatch");
static_assert(offsetof(AdditionalBound, m_AdditionalBoundFull) == 0x1C, "AdditionalBound.m_AdditionalBoundFull offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
