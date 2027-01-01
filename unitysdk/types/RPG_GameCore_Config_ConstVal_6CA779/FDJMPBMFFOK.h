#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FDJMPBMFFOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECA1720)
#define FDJMPBMFFOK_CONVERT_OFFSET UNITYSDK_OFFSET(0x1ECA14D0)
#define FDJMPBMFFOK_CONVERTBOXED_OFFSET UNITYSDK_OFFSET(0x1ECA15F0)

namespace offsets {
struct FDJMPBMFFOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45693u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECA1720u;
    static constexpr ::std::uintptr_t kRva_Convert = 0x1ECA14D0u;
    static constexpr int kSlot_Convert = 4;
    static constexpr ::std::uintptr_t kRva_ConvertBoxed = 0x1ECA15F0u;
    static constexpr int kSlot_ConvertBoxed = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDJMPBMFFOK_TypeDefinitionIndex = 45693u;
#pragma pack(push, 1)
class FDJMPBMFFOK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECA1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJMPBMFFOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJMPBMFFOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Convert = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x1ECA14D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::RPG::GameCore::FixPoint Convert(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJMPBMFFOK_CONVERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJMPBMFFOK_CONVERT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_Convert(::RPG::GameCore::DynamicValue* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ConvertBoxed = ::Il2CppObject* (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_ConvertBoxed { static constexpr ::std::uintptr_t rva = 0x1ECA15F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ConvertBoxed"; using Fn = Fn_ConvertBoxed; };
    ::Il2CppObject* ConvertBoxed(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJMPBMFFOK_CONVERTBOXED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJMPBMFFOK_CONVERTBOXED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ConvertBoxed(::RPG::GameCore::DynamicValue* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDJMPBMFFOK) == 0x10, "FDJMPBMFFOK size mismatch");
UNITYSDK_DIAG_POP
