#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define IBAKJOHPFLE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE6D60)
#define IBAKJOHPFLE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x15A0)
#define IBAKJOHPFLE_NIFEPGPLKLD_OFFSET UNITYSDK_OFFSET(0x1FE0BAF0)
#define IBAKJOHPFLE_NIFEPGPLKLD_OFFSET_2 UNITYSDK_OFFSET(0x1FE0BBB0)
#define IBAKJOHPFLE_CNENKBFFPDC_OFFSET UNITYSDK_OFFSET(0x3EE4940)
#define IBAKJOHPFLE_JDAPDOLJLPN_OFFSET UNITYSDK_OFFSET(0x3EE6D80)
#define IBAKJOHPFLE_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x3EE6ED0)
#define IBAKJOHPFLE_PDJDGPGNCNG_OFFSET UNITYSDK_OFFSET(0x3EE6FD0)
#define IBAKJOHPFLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE7090)

namespace offsets {
struct IBAKJOHPFLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6313u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x0u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE6D60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x15A0u;
    static constexpr ::std::uintptr_t kRva_NIFEPGPLKLD = 0x1FE0BAF0u;
    static constexpr ::std::uintptr_t kRva_NIFEPGPLKLD_2 = 0x1FE0BBB0u;
    static constexpr ::std::uintptr_t kRva_CNENKBFFPDC = 0x3EE4940u;
    static constexpr ::std::uintptr_t kRva_JDAPDOLJLPN = 0x3EE6D80u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x3EE6ED0u;
    static constexpr ::std::uintptr_t kRva_PDJDGPGNCNG = 0x3EE6FD0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE7090u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBAKJOHPFLE_TypeDefinitionIndex = 6313u;
#pragma pack(push, 1)
struct IBAKJOHPFLE {
    ::RPG::MVector3 BHCMCMADHBF; // 0x0
    ::RPG::MVector3 LJDHGFECMHJ; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector3* a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKJOHPFLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKJOHPFLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKJOHPFLE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKJOHPFLE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIFEPGPLKLD = ::IBAKJOHPFLE (*)(::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_NIFEPGPLKLD { static constexpr ::std::uintptr_t rva = 0x1FE0BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFEPGPLKLD"; using Fn = Fn_NIFEPGPLKLD; };
    static ::IBAKJOHPFLE NIFEPGPLKLD(::RPG::MVector3* a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKJOHPFLE_NIFEPGPLKLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IBAKJOHPFLE (*)(::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKJOHPFLE_NIFEPGPLKLD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NIFEPGPLKLD_2 = ::IBAKJOHPFLE (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_NIFEPGPLKLD_2 { static constexpr ::std::uintptr_t rva = 0x1FE0BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFEPGPLKLD"; using Fn = Fn_NIFEPGPLKLD_2; };
    static ::IBAKJOHPFLE NIFEPGPLKLD_2(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKJOHPFLE_NIFEPGPLKLD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IBAKJOHPFLE (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKJOHPFLE_NIFEPGPLKLD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CNENKBFFPDC = ::RPG::MVector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CNENKBFFPDC { static constexpr ::std::uintptr_t rva = 0x3EE4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNENKBFFPDC"; using Fn = Fn_CNENKBFFPDC; };
    ::RPG::MVector3 CNENKBFFPDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKJOHPFLE_CNENKBFFPDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKJOHPFLE_CNENKBFFPDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDAPDOLJLPN = ::System::Single (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JDAPDOLJLPN { static constexpr ::std::uintptr_t rva = 0x3EE6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPDOLJLPN"; using Fn = Fn_JDAPDOLJLPN; };
    ::System::Single JDAPDOLJLPN(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKJOHPFLE_JDAPDOLJLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKJOHPFLE_JDAPDOLJLPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x3EE6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    ::RPG::MVector3 LBDJFNDMMOA(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKJOHPFLE_LBDJFNDMMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKJOHPFLE_LBDJFNDMMOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDJDGPGNCNG = ::System::Single (*)(void*, ::IBAKJOHPFLE, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PDJDGPGNCNG { static constexpr ::std::uintptr_t rva = 0x3EE6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDJDGPGNCNG"; using Fn = Fn_PDJDGPGNCNG; };
    ::System::Single PDJDGPGNCNG(::IBAKJOHPFLE a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKJOHPFLE_PDJDGPGNCNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::IBAKJOHPFLE, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKJOHPFLE_PDJDGPGNCNG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE7090u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKJOHPFLE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKJOHPFLE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBAKJOHPFLE) == 0x18, "IBAKJOHPFLE size mismatch");
static_assert(offsetof(IBAKJOHPFLE, BHCMCMADHBF) == 0x0, "IBAKJOHPFLE.BHCMCMADHBF offset mismatch");
static_assert(offsetof(IBAKJOHPFLE, LJDHGFECMHJ) == 0xC, "IBAKJOHPFLE.LJDHGFECMHJ offset mismatch");
UNITYSDK_DIAG_POP
