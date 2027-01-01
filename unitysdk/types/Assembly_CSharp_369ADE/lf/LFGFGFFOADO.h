#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFGFGFFOADO_CTOR_OFFSET UNITYSDK_OFFSET(0xC64F0E0)
#define LFGFGFFOADO_MNJOCIFNCFK_OFFSET UNITYSDK_OFFSET(0xC64F0F0)
#define LFGFGFFOADO_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0xC64F130)
#define LFGFGFFOADO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC64F190)

namespace offsets {
struct LFGFGFFOADO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61808u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKKNLHAEGOL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC64F0E0u;
    static constexpr ::std::uintptr_t kRva_MNJOCIFNCFK = 0xC64F0F0u;
    static constexpr int kSlot_MNJOCIFNCFK = 4;
    static constexpr ::std::uintptr_t kRva_KEOKEELBKHI = 0xC64F130u;
    static constexpr int kSlot_KEOKEELBKHI = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC64F190u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFGFGFFOADO_TypeDefinitionIndex = 61808u;
#pragma pack(push, 1)
class LFGFGFFOADO : public ::Il2CppObject {
public:
    ::FBKGNHKJOPJ* FKKNLHAEGOL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FBKGNHKJOPJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC64F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FBKGNHKJOPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGFGFFOADO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBKGNHKJOPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGFGFFOADO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNJOCIFNCFK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNJOCIFNCFK { static constexpr ::std::uintptr_t rva = 0xC64F0F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNJOCIFNCFK"; using Fn = Fn_MNJOCIFNCFK; };
    ::System::Boolean MNJOCIFNCFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGFGFFOADO_MNJOCIFNCFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGFGFFOADO_MNJOCIFNCFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MNJOCIFNCFK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KEOKEELBKHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEOKEELBKHI { static constexpr ::std::uintptr_t rva = 0xC64F130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KEOKEELBKHI"; using Fn = Fn_KEOKEELBKHI; };
    ::System::Boolean KEOKEELBKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGFGFFOADO_KEOKEELBKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGFGFFOADO_KEOKEELBKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KEOKEELBKHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC64F190u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGFGFFOADO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGFGFFOADO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFGFGFFOADO) == 0x18, "LFGFGFFOADO size mismatch");
static_assert(offsetof(LFGFGFFOADO, FKKNLHAEGOL) == 0x10, "LFGFGFFOADO.FKKNLHAEGOL offset mismatch");
UNITYSDK_DIAG_POP
