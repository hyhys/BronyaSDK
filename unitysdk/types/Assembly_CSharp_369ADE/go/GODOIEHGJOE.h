#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJIJOGCFJDN.h"

#define GODOIEHGJOE_CTOR_OFFSET UNITYSDK_OFFSET(0x175D2FF0)
#define GODOIEHGJOE_GET_ENTITYCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x175D2FE0)
#define GODOIEHGJOE_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0x175D30C0)
#define GODOIEHGJOE_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x175D3190)

namespace offsets {
struct GODOIEHGJOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82528u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EntityConfigPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_CHIFIODLPCB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D2FF0u;
    static constexpr ::std::uintptr_t kRva_get_EntityConfigPath = 0x175D2FE0u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0x175D30C0u;
    static constexpr int kSlot_MOKNCFJICIC = 4;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0x175D3190u;
    static constexpr int kSlot_DHFBDMHFNIK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GODOIEHGJOE_TypeDefinitionIndex = 82528u;
#pragma pack(push, 1)
class GODOIEHGJOE : public ::LJIJOGCFJDN {
public:
    ::System::String* m_EntityConfigPath_k_u_BackingField; // 0x28
    ::System::Int32 CHIFIODLPCB; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::FCOJPEGEIEI* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODOIEHGJOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODOIEHGJOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_EntityConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityConfigPath { static constexpr ::std::uintptr_t rva = 0x175D2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityConfigPath"; using Fn = Fn_get_EntityConfigPath; };
    ::System::String* get_EntityConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODOIEHGJOE_GET_ENTITYCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODOIEHGJOE_GET_ENTITYCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0x175D30C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODOIEHGJOE_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODOIEHGJOE_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MOKNCFJICIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0x175D3190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODOIEHGJOE_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODOIEHGJOE_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHFBDMHFNIK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GODOIEHGJOE) == 0x38, "GODOIEHGJOE size mismatch");
static_assert(offsetof(GODOIEHGJOE, m_EntityConfigPath_k_u_BackingField) == 0x28, "GODOIEHGJOE.m_EntityConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GODOIEHGJOE, CHIFIODLPCB) == 0x30, "GODOIEHGJOE.CHIFIODLPCB offset mismatch");
UNITYSDK_DIAG_POP
