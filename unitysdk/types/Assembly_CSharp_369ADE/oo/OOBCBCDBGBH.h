#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OOBCBCDBGBH_CTOR_OFFSET UNITYSDK_OFFSET(0xD065B30)
#define OOBCBCDBGBH_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD065B00)
#define OOBCBCDBGBH_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD065B20)

namespace offsets {
struct OOBCBCDBGBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77982u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD065B30u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xD065B00u;
    static constexpr int kSlot_get_Position = 4;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xD065B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOBCBCDBGBH_TypeDefinitionIndex = 77982u;
#pragma pack(push, 1)
class OOBCBCDBGBH : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD065B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOBCBCDBGBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOBCBCDBGBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xD065B00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOBCBCDBGBH_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOBCBCDBGBH_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xD065B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOBCBCDBGBH_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOBCBCDBGBH_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOBCBCDBGBH) == 0x20, "OOBCBCDBGBH size mismatch");
static_assert(offsetof(OOBCBCDBGBH, m_Position_k_u_BackingField) == 0x10, "OOBCBCDBGBH.m_Position_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
