#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hh/HHJGACLHFDJ.h"

#define PFJNGFLBJFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD347B90)
#define PFJNGFLBJFO_BMCNGMBECOK_OFFSET UNITYSDK_OFFSET(0xD3474B0)
#define PFJNGFLBJFO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD3477F0)
#define PFJNGFLBJFO_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xD3478F0)
#define PFJNGFLBJFO_IBKMEFCDDHF_OFFSET UNITYSDK_OFFSET(0xD3479F0)
#define PFJNGFLBJFO_DJLFAEMMMDK_OFFSET UNITYSDK_OFFSET(0xD347500)
#define PFJNGFLBJFO_HGHNADHAMOG_OFFSET UNITYSDK_OFFSET(0xD347A00)

namespace offsets {
struct PFJNGFLBJFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51255u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABJANJPBHEH = 0x28u;
    static constexpr ::std::size_t kField_KKHBIELEAOB = 0x30u;
    static constexpr ::std::size_t kField_AMFHEJMFNJM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD347B90u;
    static constexpr ::std::uintptr_t kRva_BMCNGMBECOK = 0xD3474B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD3477F0u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xD3478F0u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_IBKMEFCDDHF = 0xD3479F0u;
    static constexpr ::std::uintptr_t kRva_DJLFAEMMMDK = 0xD347500u;
    static constexpr ::std::uintptr_t kRva_HGHNADHAMOG = 0xD347A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFJNGFLBJFO_TypeDefinitionIndex = 51255u;
#pragma pack(push, 1)
class PFJNGFLBJFO : public ::HHJGACLHFDJ {
public:
    ::Il2CppObject* ABJANJPBHEH; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::Single>* KKHBIELEAOB; // 0x30
    ::System::Boolean AMFHEJMFNJM; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD347B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFJNGFLBJFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFJNGFLBJFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMCNGMBECOK = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_BMCNGMBECOK { static constexpr ::std::uintptr_t rva = 0xD3474B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCNGMBECOK"; using Fn = Fn_BMCNGMBECOK; };
    ::System::Void BMCNGMBECOK(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFJNGFLBJFO_BMCNGMBECOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFJNGFLBJFO_BMCNGMBECOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD3477F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFJNGFLBJFO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFJNGFLBJFO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xD3478F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFJNGFLBJFO_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFJNGFLBJFO_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IBKMEFCDDHF = ::Il2CppDictionary<::System::String*, ::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_IBKMEFCDDHF { static constexpr ::std::uintptr_t rva = 0xD3479F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBKMEFCDDHF"; using Fn = Fn_IBKMEFCDDHF; };
    ::Il2CppDictionary<::System::String*, ::System::Single>* IBKMEFCDDHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFJNGFLBJFO_IBKMEFCDDHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFJNGFLBJFO_IBKMEFCDDHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJLFAEMMMDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJLFAEMMMDK { static constexpr ::std::uintptr_t rva = 0xD347500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJLFAEMMMDK"; using Fn = Fn_DJLFAEMMMDK; };
    ::System::Void DJLFAEMMMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFJNGFLBJFO_DJLFAEMMMDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFJNGFLBJFO_DJLFAEMMMDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGHNADHAMOG = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HGHNADHAMOG { static constexpr ::std::uintptr_t rva = 0xD347A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHNADHAMOG"; using Fn = Fn_HGHNADHAMOG; };
    ::System::Single HGHNADHAMOG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFJNGFLBJFO_HGHNADHAMOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFJNGFLBJFO_HGHNADHAMOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFJNGFLBJFO) == 0x40, "PFJNGFLBJFO size mismatch");
static_assert(offsetof(PFJNGFLBJFO, ABJANJPBHEH) == 0x28, "PFJNGFLBJFO.ABJANJPBHEH offset mismatch");
static_assert(offsetof(PFJNGFLBJFO, KKHBIELEAOB) == 0x30, "PFJNGFLBJFO.KKHBIELEAOB offset mismatch");
static_assert(offsetof(PFJNGFLBJFO, AMFHEJMFNJM) == 0x38, "PFJNGFLBJFO.AMFHEJMFNJM offset mismatch");
UNITYSDK_DIAG_POP
