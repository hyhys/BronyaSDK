#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABMAPHBEJFA_CCTOR_OFFSET UNITYSDK_OFFSET(0xBAB5DE0)
#define ABMAPHBEJFA_IEDAOBCAEEP_OFFSET UNITYSDK_OFFSET(0xBAB5A20)
#define ABMAPHBEJFA_PIBEJIEGMLP_OFFSET UNITYSDK_OFFSET(0xBAB5B60)
#define ABMAPHBEJFA_INMDIOHABLJ_OFFSET UNITYSDK_OFFSET(0xBAB5CA0)

namespace offsets {
struct ABMAPHBEJFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86799u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KCJKPDBIIBK = 0x1C970u;
    static constexpr ::std::uint32_t kStatic_KILMAKECMBL = 0x1C978u;
    static constexpr ::std::uint32_t kStatic_KFELEMDFEGK = 0x1C980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBAB5DE0u;
    static constexpr ::std::uintptr_t kRva_IEDAOBCAEEP = 0xBAB5A20u;
    static constexpr ::std::uintptr_t kRva_PIBEJIEGMLP = 0xBAB5B60u;
    static constexpr ::std::uintptr_t kRva_INMDIOHABLJ = 0xBAB5CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABMAPHBEJFA_TypeDefinitionIndex = 86799u;
#pragma pack(push, 1)
class ABMAPHBEJFA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Type*>** StaticGet_KCJKPDBIIBK() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(ABMAPHBEJFA_TypeDefinitionIndex, 0x1C970u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::ChenLingFesDialogStyleType, ::System::String*>** StaticGet_KILMAKECMBL() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ChenLingFesDialogStyleType, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ABMAPHBEJFA_TypeDefinitionIndex, 0x1C978u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::ChenLingFesToastStyleType, ::System::String*>** StaticGet_KFELEMDFEGK() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ChenLingFesToastStyleType, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ABMAPHBEJFA_TypeDefinitionIndex, 0x1C980u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBAB5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMAPHBEJFA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMAPHBEJFA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IEDAOBCAEEP = ::System::Boolean (*)(::RPG::GameCore::ChenLingFesDialogStyleType, ::System::String**, const ::MethodInfo*);
    struct Hook_IEDAOBCAEEP { static constexpr ::std::uintptr_t rva = 0xBAB5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEDAOBCAEEP"; using Fn = Fn_IEDAOBCAEEP; };
    static ::System::Boolean IEDAOBCAEEP(::RPG::GameCore::ChenLingFesDialogStyleType a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMAPHBEJFA_IEDAOBCAEEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ChenLingFesDialogStyleType, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMAPHBEJFA_IEDAOBCAEEP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PIBEJIEGMLP = ::System::Boolean (*)(::RPG::GameCore::ChenLingFesToastStyleType, ::System::String**, const ::MethodInfo*);
    struct Hook_PIBEJIEGMLP { static constexpr ::std::uintptr_t rva = 0xBAB5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIBEJIEGMLP"; using Fn = Fn_PIBEJIEGMLP; };
    static ::System::Boolean PIBEJIEGMLP(::RPG::GameCore::ChenLingFesToastStyleType a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMAPHBEJFA_PIBEJIEGMLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ChenLingFesToastStyleType, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMAPHBEJFA_PIBEJIEGMLP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_INMDIOHABLJ = ::System::Boolean (*)(::System::String*, ::System::Type**, const ::MethodInfo*);
    struct Hook_INMDIOHABLJ { static constexpr ::std::uintptr_t rva = 0xBAB5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INMDIOHABLJ"; using Fn = Fn_INMDIOHABLJ; };
    static ::System::Boolean INMDIOHABLJ(::System::String* a1, ::System::Type** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMAPHBEJFA_INMDIOHABLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMAPHBEJFA_INMDIOHABLJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABMAPHBEJFA) == 0x10, "ABMAPHBEJFA size mismatch");
UNITYSDK_DIAG_POP
