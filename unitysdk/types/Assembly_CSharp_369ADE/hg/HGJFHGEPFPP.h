#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirEventType.h"

#define HGJFHGEPFPP_CTOR_OFFSET UNITYSDK_OFFSET(0x17761F80)
#define HGJFHGEPFPP_GET_SENDERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x17761F90)
#define HGJFHGEPFPP_GET_VALUEPAYLOADS_OFFSET UNITYSDK_OFFSET(0x17761FA0)

namespace offsets {
struct HGJFHGEPFPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81217u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ValuePayloads_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SenderRuntimeID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LAOACNPDOLD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17761F80u;
    static constexpr ::std::uintptr_t kRva_get_SenderRuntimeID = 0x17761F90u;
    static constexpr ::std::uintptr_t kRva_get_ValuePayloads = 0x17761FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGJFHGEPFPP_TypeDefinitionIndex = 81217u;
#pragma pack(push, 1)
class HGJFHGEPFPP : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ValuePayloads_k_u_BackingField; // 0x10
    ::System::Int32 m_SenderRuntimeID_k_u_BackingField; // 0x18
    ::RPG::GameCore::PixAirEventType LAOACNPDOLD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::PixAirEventType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17761F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::PixAirEventType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJFHGEPFPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::PixAirEventType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJFHGEPFPP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SenderRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SenderRuntimeID { static constexpr ::std::uintptr_t rva = 0x17761F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SenderRuntimeID"; using Fn = Fn_get_SenderRuntimeID; };
    ::System::Int32 get_SenderRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJFHGEPFPP_GET_SENDERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJFHGEPFPP_GET_SENDERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValuePayloads = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValuePayloads { static constexpr ::std::uintptr_t rva = 0x17761FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValuePayloads"; using Fn = Fn_get_ValuePayloads; };
    ::Il2CppObject* get_ValuePayloads(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJFHGEPFPP_GET_VALUEPAYLOADS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJFHGEPFPP_GET_VALUEPAYLOADS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGJFHGEPFPP) == 0x20, "HGJFHGEPFPP size mismatch");
static_assert(offsetof(HGJFHGEPFPP, m_ValuePayloads_k_u_BackingField) == 0x10, "HGJFHGEPFPP.m_ValuePayloads_k_u_BackingField offset mismatch");
static_assert(offsetof(HGJFHGEPFPP, m_SenderRuntimeID_k_u_BackingField) == 0x18, "HGJFHGEPFPP.m_SenderRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(HGJFHGEPFPP, LAOACNPDOLD) == 0x1C, "HGJFHGEPFPP.LAOACNPDOLD offset mismatch");
UNITYSDK_DIAG_POP
