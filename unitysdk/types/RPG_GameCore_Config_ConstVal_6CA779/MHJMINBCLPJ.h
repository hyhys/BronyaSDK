#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHJMINBCLPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECA2A50)
#define MHJMINBCLPJ_CONVERT_OFFSET UNITYSDK_OFFSET(0x1ECA2A80)
#define MHJMINBCLPJ_CONVERTBOXED_OFFSET UNITYSDK_OFFSET(0x1ECA2B00)

namespace offsets {
struct MHJMINBCLPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45690u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECA2A50u;
    static constexpr ::std::uintptr_t kRva_Convert = 0x1ECA2A80u;
    static constexpr int kSlot_Convert = 4;
    static constexpr ::std::uintptr_t kRva_ConvertBoxed = 0x1ECA2B00u;
    static constexpr int kSlot_ConvertBoxed = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHJMINBCLPJ_TypeDefinitionIndex = 45690u;
#pragma pack(push, 1)
class MHJMINBCLPJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECA2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJMINBCLPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJMINBCLPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Convert = ::System::Single (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x1ECA2A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Single Convert(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJMINBCLPJ_CONVERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJMINBCLPJ_CONVERT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_Convert(::RPG::GameCore::DynamicValue* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ConvertBoxed = ::Il2CppObject* (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_ConvertBoxed { static constexpr ::std::uintptr_t rva = 0x1ECA2B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ConvertBoxed"; using Fn = Fn_ConvertBoxed; };
    ::Il2CppObject* ConvertBoxed(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJMINBCLPJ_CONVERTBOXED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJMINBCLPJ_CONVERTBOXED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ConvertBoxed(::RPG::GameCore::DynamicValue* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHJMINBCLPJ) == 0x10, "MHJMINBCLPJ size mismatch");
UNITYSDK_DIAG_POP
