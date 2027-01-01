#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define JOHLECDICBB_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE7B40)
#define JOHLECDICBB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EE7C20)
#define JOHLECDICBB_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EE7D00)
#define JOHLECDICBB_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EE7D70)
#define JOHLECDICBB_PGOEIOCEJIG_OFFSET UNITYSDK_OFFSET(0x3EE7C20)
#define JOHLECDICBB_NLAMKFKKBNA_OFFSET UNITYSDK_OFFSET(0x3EE7D70)
#define JOHLECDICBB_CFGFCPADKKP_OFFSET UNITYSDK_OFFSET(0x3EE7DE0)
#define JOHLECDICBB_JBMLAFEGFCB_OFFSET UNITYSDK_OFFSET(0x3EE7EA0)
#define JOHLECDICBB_CNENKBFFPDC_OFFSET UNITYSDK_OFFSET(0x3EE7F00)
#define JOHLECDICBB_JDAPDOLJLPN_OFFSET UNITYSDK_OFFSET(0x3EE7F50)
#define JOHLECDICBB_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x3EE7F90)
#define JOHLECDICBB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE8080)

namespace offsets {
struct JOHLECDICBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6319u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKFGOEJBPLD = 0x0u;
    static constexpr ::std::size_t kField_DIBFEBGIHCH = 0xCu;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x18u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x24u;
    static constexpr ::std::size_t kField_CLMMMEAIKBD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE7B40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EE7C20u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EE7D00u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EE7D70u;
    static constexpr ::std::uintptr_t kRva_PGOEIOCEJIG = 0x3EE7C20u;
    static constexpr ::std::uintptr_t kRva_NLAMKFKKBNA = 0x3EE7D70u;
    static constexpr ::std::uintptr_t kRva_CFGFCPADKKP = 0x3EE7DE0u;
    static constexpr ::std::uintptr_t kRva_JBMLAFEGFCB = 0x3EE7EA0u;
    static constexpr ::std::uintptr_t kRva_CNENKBFFPDC = 0x3EE7F00u;
    static constexpr ::std::uintptr_t kRva_JDAPDOLJLPN = 0x3EE7F50u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x3EE7F90u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE8080u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOHLECDICBB_TypeDefinitionIndex = 6319u;
#pragma pack(push, 1)
struct JOHLECDICBB {
    ::RPG::MVector3 AKFGOEJBPLD; // 0x0
    ::RPG::MVector3 DIBFEBGIHCH; // 0xC
    ::RPG::MVector3 BHCMCMADHBF; // 0x18
    ::RPG::MVector3 LJDHGFECMHJ; // 0x24
    ::System::Single CLMMMEAIKBD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector3* a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHLECDICBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHLECDICBB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EE7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHLECDICBB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHLECDICBB_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EE7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHLECDICBB_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHLECDICBB_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EE7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHLECDICBB_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHLECDICBB_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PGOEIOCEJIG = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_PGOEIOCEJIG { static constexpr ::std::uintptr_t rva = 0x3EE7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGOEIOCEJIG"; using Fn = Fn_PGOEIOCEJIG; };
    ::System::Void PGOEIOCEJIG(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHLECDICBB_PGOEIOCEJIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHLECDICBB_PGOEIOCEJIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLAMKFKKBNA = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NLAMKFKKBNA { static constexpr ::std::uintptr_t rva = 0x3EE7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLAMKFKKBNA"; using Fn = Fn_NLAMKFKKBNA; };
    ::System::Void NLAMKFKKBNA(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHLECDICBB_NLAMKFKKBNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHLECDICBB_NLAMKFKKBNA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CFGFCPADKKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFGFCPADKKP { static constexpr ::std::uintptr_t rva = 0x3EE7DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGFCPADKKP"; using Fn = Fn_CFGFCPADKKP; };
    ::System::Void CFGFCPADKKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHLECDICBB_CFGFCPADKKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHLECDICBB_CFGFCPADKKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBMLAFEGFCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBMLAFEGFCB { static constexpr ::std::uintptr_t rva = 0x3EE7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMLAFEGFCB"; using Fn = Fn_JBMLAFEGFCB; };
    ::System::Void JBMLAFEGFCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHLECDICBB_JBMLAFEGFCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHLECDICBB_JBMLAFEGFCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNENKBFFPDC = ::RPG::MVector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CNENKBFFPDC { static constexpr ::std::uintptr_t rva = 0x3EE7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNENKBFFPDC"; using Fn = Fn_CNENKBFFPDC; };
    ::RPG::MVector3 CNENKBFFPDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHLECDICBB_CNENKBFFPDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHLECDICBB_CNENKBFFPDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDAPDOLJLPN = ::System::Single (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JDAPDOLJLPN { static constexpr ::std::uintptr_t rva = 0x3EE7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPDOLJLPN"; using Fn = Fn_JDAPDOLJLPN; };
    ::System::Single JDAPDOLJLPN(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHLECDICBB_JDAPDOLJLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHLECDICBB_JDAPDOLJLPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x3EE7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    ::RPG::MVector3 LBDJFNDMMOA(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHLECDICBB_LBDJFNDMMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHLECDICBB_LBDJFNDMMOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE8080u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHLECDICBB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHLECDICBB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOHLECDICBB) == 0x34, "JOHLECDICBB size mismatch");
static_assert(offsetof(JOHLECDICBB, AKFGOEJBPLD) == 0x0, "JOHLECDICBB.AKFGOEJBPLD offset mismatch");
static_assert(offsetof(JOHLECDICBB, DIBFEBGIHCH) == 0xC, "JOHLECDICBB.DIBFEBGIHCH offset mismatch");
static_assert(offsetof(JOHLECDICBB, BHCMCMADHBF) == 0x18, "JOHLECDICBB.BHCMCMADHBF offset mismatch");
static_assert(offsetof(JOHLECDICBB, LJDHGFECMHJ) == 0x24, "JOHLECDICBB.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(JOHLECDICBB, CLMMMEAIKBD) == 0x30, "JOHLECDICBB.CLMMMEAIKBD offset mismatch");
UNITYSDK_DIAG_POP
