#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"

#define JPLJNBAOAEH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E7E60)
#define JPLJNBAOAEH_GET_DEFEATEDCHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC1E7E70)
#define JPLJNBAOAEH_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC1E7E80)

namespace offsets {
struct JPLJNBAOAEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80875u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DefeatedCharacterRuntimeID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E7E60u;
    static constexpr ::std::uintptr_t kRva_get_DefeatedCharacterRuntimeID = 0xC1E7E70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC1E7E80u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPLJNBAOAEH_TypeDefinitionIndex = 80875u;
#pragma pack(push, 1)
class JPLJNBAOAEH : public ::CDBMFHNMJAE {
public:
    ::System::Int32 m_DefeatedCharacterRuntimeID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJNBAOAEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJNBAOAEH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefeatedCharacterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefeatedCharacterRuntimeID { static constexpr ::std::uintptr_t rva = 0xC1E7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefeatedCharacterRuntimeID"; using Fn = Fn_get_DefeatedCharacterRuntimeID; };
    ::System::Int32 get_DefeatedCharacterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJNBAOAEH_GET_DEFEATEDCHARACTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJNBAOAEH_GET_DEFEATEDCHARACTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC1E7E80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJNBAOAEH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJNBAOAEH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPLJNBAOAEH) == 0x18, "JPLJNBAOAEH size mismatch");
static_assert(offsetof(JPLJNBAOAEH, m_DefeatedCharacterRuntimeID_k_u_BackingField) == 0x10, "JPLJNBAOAEH.m_DefeatedCharacterRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
