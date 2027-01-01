#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKJALKLPNKB_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA77A0)
#define CKJALKLPNKB_GAJGBBFELEL_OFFSET UNITYSDK_OFFSET(0xEAA75A0)
#define CKJALKLPNKB_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xEAA7920)
#define CKJALKLPNKB_LCHPEIGGGKJ_OFFSET UNITYSDK_OFFSET(0xEAA77B0)

namespace offsets {
struct CKJALKLPNKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71379u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POBCBCKMGCE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA77A0u;
    static constexpr ::std::uintptr_t kRva_GAJGBBFELEL = 0xEAA75A0u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xEAA7920u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
    static constexpr ::std::uintptr_t kRva_LCHPEIGGGKJ = 0xEAA77B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKJALKLPNKB_TypeDefinitionIndex = 71379u;
#pragma pack(push, 1)
class CKJALKLPNKB : public ::Il2CppObject {
public:
    ::System::Boolean POBCBCKMGCE; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJALKLPNKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJALKLPNKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAJGBBFELEL = ::CKJALKLPNKB* (*)(const ::MethodInfo*);
    struct Hook_GAJGBBFELEL { static constexpr ::std::uintptr_t rva = 0xEAA75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAJGBBFELEL"; using Fn = Fn_GAJGBBFELEL; };
    static ::CKJALKLPNKB* GAJGBBFELEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJALKLPNKB_GAJGBBFELEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKJALKLPNKB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJALKLPNKB_GAJGBBFELEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xEAA7920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJALKLPNKB_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJALKLPNKB_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LCHPEIGGGKJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCHPEIGGGKJ { static constexpr ::std::uintptr_t rva = 0xEAA77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHPEIGGGKJ"; using Fn = Fn_LCHPEIGGGKJ; };
    ::System::Void LCHPEIGGGKJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJALKLPNKB_LCHPEIGGGKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJALKLPNKB_LCHPEIGGGKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKJALKLPNKB) == 0x18, "CKJALKLPNKB size mismatch");
static_assert(offsetof(CKJALKLPNKB, POBCBCKMGCE) == 0x10, "CKJALKLPNKB.POBCBCKMGCE offset mismatch");
UNITYSDK_DIAG_POP
