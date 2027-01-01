#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define GNGBMCNOLEO_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE69D0)
#define GNGBMCNOLEO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x15A90)
#define GNGBMCNOLEO_CNENKBFFPDC_OFFSET UNITYSDK_OFFSET(0x3EE69E0)
#define GNGBMCNOLEO_JDAPDOLJLPN_OFFSET UNITYSDK_OFFSET(0x3EE6A10)
#define GNGBMCNOLEO_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x3EE6B50)
#define GNGBMCNOLEO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE6C10)

namespace offsets {
struct GNGBMCNOLEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6306u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x0u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE69D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_CNENKBFFPDC = 0x3EE69E0u;
    static constexpr ::std::uintptr_t kRva_JDAPDOLJLPN = 0x3EE6A10u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x3EE6B50u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE6C10u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNGBMCNOLEO_TypeDefinitionIndex = 6306u;
#pragma pack(push, 1)
struct GNGBMCNOLEO {
    ::RPG::MVector2 BHCMCMADHBF; // 0x0
    ::RPG::MVector2 LJDHGFECMHJ; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector2* a1, ::RPG::MVector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGBMCNOLEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGBMCNOLEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGBMCNOLEO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGBMCNOLEO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CNENKBFFPDC = ::RPG::MVector2 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CNENKBFFPDC { static constexpr ::std::uintptr_t rva = 0x3EE69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNENKBFFPDC"; using Fn = Fn_CNENKBFFPDC; };
    ::RPG::MVector2 CNENKBFFPDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGBMCNOLEO_CNENKBFFPDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGBMCNOLEO_CNENKBFFPDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDAPDOLJLPN = ::System::Single (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_JDAPDOLJLPN { static constexpr ::std::uintptr_t rva = 0x3EE6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPDOLJLPN"; using Fn = Fn_JDAPDOLJLPN; };
    ::System::Single JDAPDOLJLPN(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGBMCNOLEO_JDAPDOLJLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGBMCNOLEO_JDAPDOLJLPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA = ::RPG::MVector2 (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x3EE6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    ::RPG::MVector2 LBDJFNDMMOA(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGBMCNOLEO_LBDJFNDMMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGBMCNOLEO_LBDJFNDMMOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE6C10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGBMCNOLEO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGBMCNOLEO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNGBMCNOLEO) == 0x10, "GNGBMCNOLEO size mismatch");
static_assert(offsetof(GNGBMCNOLEO, BHCMCMADHBF) == 0x0, "GNGBMCNOLEO.BHCMCMADHBF offset mismatch");
static_assert(offsetof(GNGBMCNOLEO, LJDHGFECMHJ) == 0x8, "GNGBMCNOLEO.LJDHGFECMHJ offset mismatch");
UNITYSDK_DIAG_POP
