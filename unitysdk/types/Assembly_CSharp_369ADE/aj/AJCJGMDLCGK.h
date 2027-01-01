#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlow.h"

#define AJCJGMDLCGK_CTOR_OFFSET UNITYSDK_OFFSET(0x12A47AB0)
#define AJCJGMDLCGK_CCTOR_OFFSET UNITYSDK_OFFSET(0x12A47AC0)
#define AJCJGMDLCGK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x12A47A70)

namespace offsets {
struct AJCJGMDLCGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66985u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x2E770u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A47AB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x12A47AC0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x12A47A70u;
    static constexpr int kSlot_get_Type = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJCJGMDLCGK_TypeDefinitionIndex = 66985u;
#pragma pack(push, 1)
class AJCJGMDLCGK : public ::RPG::Client::BaseGameFlow {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AJCJGMDLCGK** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::AJCJGMDLCGK**>(::Il2CppClass::GetStaticFieldFromIndex(AJCJGMDLCGK_TypeDefinitionIndex, 0x2E770u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A47AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCJGMDLCGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCJGMDLCGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x12A47AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCJGMDLCGK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCJGMDLCGK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x12A47A70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::GameFlowType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCJGMDLCGK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCJGMDLCGK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameFlowType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameFlowType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJCJGMDLCGK) == 0x40, "AJCJGMDLCGK size mismatch");
UNITYSDK_DIAG_POP
