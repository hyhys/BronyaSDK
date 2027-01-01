#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFKMPIEIIOI_CTOR_OFFSET UNITYSDK_OFFSET(0x17743F90)
#define HFKMPIEIIOI_CCTOR_OFFSET UNITYSDK_OFFSET(0x17743FA0)
#define HFKMPIEIIOI_PKKGONHEFGN_OFFSET UNITYSDK_OFFSET(0x17743D30)
#define HFKMPIEIIOI_OKCEBMECNGL_OFFSET UNITYSDK_OFFSET(0x17743D40)
#define HFKMPIEIIOI_OKCEBMECNGL_OFFSET_2 UNITYSDK_OFFSET(0x17743E80)

namespace offsets {
struct HFKMPIEIIOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63757u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EOOMOFHGOBI = 0x77BF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17743F90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17743FA0u;
    static constexpr ::std::uintptr_t kRva_PKKGONHEFGN = 0x17743D30u;
    static constexpr ::std::uintptr_t kRva_OKCEBMECNGL = 0x17743D40u;
    static constexpr ::std::uintptr_t kRva_OKCEBMECNGL_2 = 0x17743E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFKMPIEIIOI_TypeDefinitionIndex = 63757u;
#pragma pack(push, 1)
class HFKMPIEIIOI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_EOOMOFHGOBI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HFKMPIEIIOI_TypeDefinitionIndex, 0x77BF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17743F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKMPIEIIOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKMPIEIIOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17743FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKMPIEIIOI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKMPIEIIOI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKKGONHEFGN = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_PKKGONHEFGN { static constexpr ::std::uintptr_t rva = 0x17743D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKKGONHEFGN"; using Fn = Fn_PKKGONHEFGN; };
    static ::System::String* PKKGONHEFGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKMPIEIIOI_PKKGONHEFGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKMPIEIIOI_PKKGONHEFGN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OKCEBMECNGL = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OKCEBMECNGL { static constexpr ::std::uintptr_t rva = 0x17743D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKCEBMECNGL"; using Fn = Fn_OKCEBMECNGL; };
    static ::System::Void OKCEBMECNGL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKMPIEIIOI_OKCEBMECNGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKMPIEIIOI_OKCEBMECNGL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OKCEBMECNGL_2 = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OKCEBMECNGL_2 { static constexpr ::std::uintptr_t rva = 0x17743E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKCEBMECNGL"; using Fn = Fn_OKCEBMECNGL_2; };
    static ::System::Void OKCEBMECNGL_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKMPIEIIOI_OKCEBMECNGL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKMPIEIIOI_OKCEBMECNGL_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFKMPIEIIOI) == 0x10, "HFKMPIEIIOI size mismatch");
UNITYSDK_DIAG_POP
