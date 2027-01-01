#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNPLPKBLGBG_CTOR_OFFSET UNITYSDK_OFFSET(0x175C6110)
#define GNPLPKBLGBG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x175C60B0)
#define GNPLPKBLGBG_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x175C60C0)

namespace offsets {
struct GNPLPKBLGBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77376u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJKFLONMKED = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C6110u;
    static constexpr ::std::uintptr_t kRva_get_value = 0x175C60B0u;
    static constexpr int kSlot_get_value = 10;
    static constexpr ::std::uintptr_t kRva_set_value = 0x175C60C0u;
    static constexpr int kSlot_set_value = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNPLPKBLGBG_TypeDefinitionIndex = 77376u;
#pragma pack(push, 1)
class GNPLPKBLGBG : public ::Il2CppObject {
public:
    [[nodiscard]] ::HONIFDCKPFM* as_base() noexcept { return reinterpret_cast<::HONIFDCKPFM*>(this); }
    [[nodiscard]] const ::HONIFDCKPFM* as_base() const noexcept { return reinterpret_cast<const ::HONIFDCKPFM*>(this); }
    ::std::uint8_t _pad_0x10[0x8];
    ::System::Int32 PJKFLONMKED; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPLPKBLGBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPLPKBLGBG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_value = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0x175C60B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::System::Int32 get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPLPKBLGBG_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPLPKBLGBG_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_value() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0x175C60C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPLPKBLGBG_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPLPKBLGBG_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_value(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNPLPKBLGBG) == 0x20, "GNPLPKBLGBG size mismatch");
static_assert(offsetof(GNPLPKBLGBG, PJKFLONMKED) == 0x18, "GNPLPKBLGBG.PJKFLONMKED offset mismatch");
UNITYSDK_DIAG_POP
