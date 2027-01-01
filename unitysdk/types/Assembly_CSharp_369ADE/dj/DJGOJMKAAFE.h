#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define DJGOJMKAAFE_CTOR_OFFSET UNITYSDK_OFFSET(0x1101FF30)
#define DJGOJMKAAFE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1101FFB0)
#define DJGOJMKAAFE_GET_SOLOSTANUID_OFFSET UNITYSDK_OFFSET(0x110200A0)
#define DJGOJMKAAFE_SET_SOLOSTANUID_OFFSET UNITYSDK_OFFSET(0x110200B0)

namespace offsets {
struct DJGOJMKAAFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67815u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SoloStanUID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1101FF30u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1101FFB0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_get_SoloStanUID = 0x110200A0u;
    static constexpr ::std::uintptr_t kRva_set_SoloStanUID = 0x110200B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJGOJMKAAFE_TypeDefinitionIndex = 67815u;
#pragma pack(push, 1)
class DJGOJMKAAFE : public ::RPG::Client::GridFightGameModifier {
public:
    ::System::UInt32 m_SoloStanUID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1101FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGOJMKAAFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGOJMKAAFE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1101FFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGOJMKAAFE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGOJMKAAFE_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_SoloStanUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoloStanUID { static constexpr ::std::uintptr_t rva = 0x110200A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoloStanUID"; using Fn = Fn_get_SoloStanUID; };
    ::System::UInt32 get_SoloStanUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGOJMKAAFE_GET_SOLOSTANUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGOJMKAAFE_GET_SOLOSTANUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoloStanUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SoloStanUID { static constexpr ::std::uintptr_t rva = 0x110200B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoloStanUID"; using Fn = Fn_set_SoloStanUID; };
    ::System::Void set_SoloStanUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGOJMKAAFE_SET_SOLOSTANUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGOJMKAAFE_SET_SOLOSTANUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJGOJMKAAFE) == 0x30, "DJGOJMKAAFE size mismatch");
static_assert(offsetof(DJGOJMKAAFE, m_SoloStanUID_k_u_BackingField) == 0x28, "DJGOJMKAAFE.m_SoloStanUID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
