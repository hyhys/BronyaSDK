#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMGGLIKONAG_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE88770)
#define IMGGLIKONAG_LEJJJLKKCBC_OFFSET UNITYSDK_OFFSET(0xBE88550)
#define IMGGLIKONAG_FMHOOKOBIBK_OFFSET UNITYSDK_OFFSET(0xBE885D0)

namespace offsets {
struct IMGGLIKONAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56700u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MOHIJBKOFDA = 0x16200u;
    static constexpr ::std::uint32_t kStatic_OFKBAHANNEC = 0x16204u;
    static constexpr ::std::uint32_t kStatic_KEPDKKAIMGJ = 0x16208u;
    static constexpr ::std::uint32_t kStatic_DKJECKNBKCA = 0x1620Cu;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE88770u;
    static constexpr ::std::uintptr_t kRva_LEJJJLKKCBC = 0xBE88550u;
    static constexpr ::std::uintptr_t kRva_FMHOOKOBIBK = 0xBE885D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMGGLIKONAG_TypeDefinitionIndex = 56700u;
#pragma pack(push, 1)
class IMGGLIKONAG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_MOHIJBKOFDA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(IMGGLIKONAG_TypeDefinitionIndex, 0x16200u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OFKBAHANNEC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(IMGGLIKONAG_TypeDefinitionIndex, 0x16204u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KEPDKKAIMGJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(IMGGLIKONAG_TypeDefinitionIndex, 0x16208u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DKJECKNBKCA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(IMGGLIKONAG_TypeDefinitionIndex, 0x1620Cu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE88770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMGGLIKONAG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMGGLIKONAG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LEJJJLKKCBC = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_LEJJJLKKCBC { static constexpr ::std::uintptr_t rva = 0xBE88550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEJJJLKKCBC"; using Fn = Fn_LEJJJLKKCBC; };
    static ::System::Int32 LEJJJLKKCBC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMGGLIKONAG_LEJJJLKKCBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMGGLIKONAG_LEJJJLKKCBC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FMHOOKOBIBK = ::System::Int32 (*)(::RPG::GameCore::SwordTrainingProperty, const ::MethodInfo*);
    struct Hook_FMHOOKOBIBK { static constexpr ::std::uintptr_t rva = 0xBE885D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHOOKOBIBK"; using Fn = Fn_FMHOOKOBIBK; };
    static ::System::Int32 FMHOOKOBIBK(::RPG::GameCore::SwordTrainingProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMGGLIKONAG_FMHOOKOBIBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::SwordTrainingProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMGGLIKONAG_FMHOOKOBIBK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMGGLIKONAG) == 0x10, "IMGGLIKONAG size mismatch");
UNITYSDK_DIAG_POP
