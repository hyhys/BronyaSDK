#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAPKKNBHCEJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x17911C90)
#define IAPKKNBHCEJ_FFHNGNCIHLE_OFFSET UNITYSDK_OFFSET(0x17910F10)
#define IAPKKNBHCEJ_PEFMFFMMCAI_OFFSET UNITYSDK_OFFSET(0x17910F60)
#define IAPKKNBHCEJ_OJCKCHDHPAD_OFFSET UNITYSDK_OFFSET(0x179117A0)
#define IAPKKNBHCEJ_KKNKOLKFBDE_OFFSET UNITYSDK_OFFSET(0x179111C0)
#define IAPKKNBHCEJ_MPNLFIIIMGO_OFFSET UNITYSDK_OFFSET(0x17911B50)
#define IAPKKNBHCEJ_HENEMEPAGLE_OFFSET UNITYSDK_OFFSET(0x17911BB0)

namespace offsets {
struct IAPKKNBHCEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76510u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FGJCNBDADNG = 0x13F30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17911C90u;
    static constexpr ::std::uintptr_t kRva_FFHNGNCIHLE = 0x17910F10u;
    static constexpr ::std::uintptr_t kRva_PEFMFFMMCAI = 0x17910F60u;
    static constexpr ::std::uintptr_t kRva_OJCKCHDHPAD = 0x179117A0u;
    static constexpr ::std::uintptr_t kRva_KKNKOLKFBDE = 0x179111C0u;
    static constexpr ::std::uintptr_t kRva_MPNLFIIIMGO = 0x17911B50u;
    static constexpr ::std::uintptr_t kRva_HENEMEPAGLE = 0x17911BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAPKKNBHCEJ_TypeDefinitionIndex = 76510u;
#pragma pack(push, 1)
class IAPKKNBHCEJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FGJCNBDADNG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(IAPKKNBHCEJ_TypeDefinitionIndex, 0x13F30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17911C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPKKNBHCEJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPKKNBHCEJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FFHNGNCIHLE = ::Il2CppArray<::UnityEngine::TextFormatFlag>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FFHNGNCIHLE { static constexpr ::std::uintptr_t rva = 0x17910F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFHNGNCIHLE"; using Fn = Fn_FFHNGNCIHLE; };
    static ::Il2CppArray<::UnityEngine::TextFormatFlag>* FFHNGNCIHLE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPKKNBHCEJ_FFHNGNCIHLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::TextFormatFlag>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPKKNBHCEJ_FFHNGNCIHLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PEFMFFMMCAI = ::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PEFMFFMMCAI { static constexpr ::std::uintptr_t rva = 0x17910F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFMFFMMCAI"; using Fn = Fn_PEFMFFMMCAI; };
    static ::System::Int32 PEFMFFMMCAI(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPKKNBHCEJ_PEFMFFMMCAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPKKNBHCEJ_PEFMFFMMCAI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJCKCHDHPAD = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OJCKCHDHPAD { static constexpr ::std::uintptr_t rva = 0x179117A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJCKCHDHPAD"; using Fn = Fn_OJCKCHDHPAD; };
    static ::System::String* OJCKCHDHPAD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPKKNBHCEJ_OJCKCHDHPAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPKKNBHCEJ_OJCKCHDHPAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KKNKOLKFBDE = ::System::Boolean (*)(::System::String*, ::Il2CppObject*, ::System::Int32, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_KKNKOLKFBDE { static constexpr ::std::uintptr_t rva = 0x179111C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNKOLKFBDE"; using Fn = Fn_KKNKOLKFBDE; };
    static ::System::Boolean KKNKOLKFBDE(::System::String* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32* a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPKKNBHCEJ_KKNKOLKFBDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppObject*, ::System::Int32, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPKKNBHCEJ_KKNKOLKFBDE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MPNLFIIIMGO = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MPNLFIIIMGO { static constexpr ::std::uintptr_t rva = 0x17911B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPNLFIIIMGO"; using Fn = Fn_MPNLFIIIMGO; };
    static ::System::String* MPNLFIIIMGO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPKKNBHCEJ_MPNLFIIIMGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPKKNBHCEJ_MPNLFIIIMGO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HENEMEPAGLE = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HENEMEPAGLE { static constexpr ::std::uintptr_t rva = 0x17911BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HENEMEPAGLE"; using Fn = Fn_HENEMEPAGLE; };
    static ::System::String* HENEMEPAGLE(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPKKNBHCEJ_HENEMEPAGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPKKNBHCEJ_HENEMEPAGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAPKKNBHCEJ) == 0x10, "IAPKKNBHCEJ size mismatch");
UNITYSDK_DIAG_POP
