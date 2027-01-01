#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHBOGGBEMFF_FGCLNBJHPCL_CTOR_OFFSET UNITYSDK_OFFSET(0x396190)
#define DHBOGGBEMFF_FGCLNBJHPCL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1038E7E0)
#define DHBOGGBEMFF_FGCLNBJHPCL_COKMDIMBLHN_OFFSET UNITYSDK_OFFSET(0x1038E5A0)
#define DHBOGGBEMFF_FGCLNBJHPCL_NBKAFMOEBAM_OFFSET UNITYSDK_OFFSET(0x1038E700)

namespace offsets {
struct DHBOGGBEMFF__FGCLNBJHPCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51060u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJGEFPBLGLP = 0x0u;
    static constexpr ::std::size_t kField_LFLPOOCDHDP = 0x8u;
    static constexpr ::std::size_t kField_NCAHGJBCMJC = 0x10u;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x33F90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x396190u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1038E7E0u;
    static constexpr ::std::uintptr_t kRva_COKMDIMBLHN = 0x1038E5A0u;
    static constexpr ::std::uintptr_t kRva_NBKAFMOEBAM = 0x1038E700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHBOGGBEMFF__FGCLNBJHPCL_TypeDefinitionIndex = 51060u;
#pragma pack(push, 1)
struct DHBOGGBEMFF__FGCLNBJHPCL {
    ::System::Int32 EJGEFPBLGLP; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* LFLPOOCDHDP; // 0x8
    ::System::Boolean NCAHGJBCMJC; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DHBOGGBEMFF__FGCLNBJHPCL_TypeDefinitionIndex, 0x33F90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x396190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHBOGGBEMFF_FGCLNBJHPCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHBOGGBEMFF_FGCLNBJHPCL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1038E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHBOGGBEMFF_FGCLNBJHPCL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHBOGGBEMFF_FGCLNBJHPCL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_COKMDIMBLHN = ::DHBOGGBEMFF__FGCLNBJHPCL (*)(::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_COKMDIMBLHN { static constexpr ::std::uintptr_t rva = 0x1038E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKMDIMBLHN"; using Fn = Fn_COKMDIMBLHN; };
    static ::DHBOGGBEMFF__FGCLNBJHPCL COKMDIMBLHN(::System::Int32 a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHBOGGBEMFF_FGCLNBJHPCL_COKMDIMBLHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DHBOGGBEMFF__FGCLNBJHPCL (*)(::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHBOGGBEMFF_FGCLNBJHPCL_COKMDIMBLHN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NBKAFMOEBAM = ::System::Void (*)(::DHBOGGBEMFF__FGCLNBJHPCL, const ::MethodInfo*);
    struct Hook_NBKAFMOEBAM { static constexpr ::std::uintptr_t rva = 0x1038E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKAFMOEBAM"; using Fn = Fn_NBKAFMOEBAM; };
    static ::System::Void NBKAFMOEBAM(::DHBOGGBEMFF__FGCLNBJHPCL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHBOGGBEMFF_FGCLNBJHPCL_NBKAFMOEBAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DHBOGGBEMFF__FGCLNBJHPCL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHBOGGBEMFF_FGCLNBJHPCL_NBKAFMOEBAM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHBOGGBEMFF__FGCLNBJHPCL) == 0x18, "DHBOGGBEMFF__FGCLNBJHPCL size mismatch");
static_assert(offsetof(DHBOGGBEMFF__FGCLNBJHPCL, EJGEFPBLGLP) == 0x0, "DHBOGGBEMFF__FGCLNBJHPCL.EJGEFPBLGLP offset mismatch");
static_assert(offsetof(DHBOGGBEMFF__FGCLNBJHPCL, LFLPOOCDHDP) == 0x8, "DHBOGGBEMFF__FGCLNBJHPCL.LFLPOOCDHDP offset mismatch");
static_assert(offsetof(DHBOGGBEMFF__FGCLNBJHPCL, NCAHGJBCMJC) == 0x10, "DHBOGGBEMFF__FGCLNBJHPCL.NCAHGJBCMJC offset mismatch");
UNITYSDK_DIAG_POP
