#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lp/LPDICFCDFCF__ENNPBABNENH.h"

#define LPDICFCDFCF_AJADHPLJEHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC7ECA00)
#define LPDICFCDFCF_AJADHPLJEHE_DFMOKEDHBGO_OFFSET UNITYSDK_OFFSET(0xC7ECA10)
#define LPDICFCDFCF_AJADHPLJEHE_KDJPPMKIJDD_OFFSET UNITYSDK_OFFSET(0xC7ECC20)
#define LPDICFCDFCF_AJADHPLJEHE_LHGBNJGEHKO_OFFSET UNITYSDK_OFFSET(0xC7EE570)

namespace offsets {
struct LPDICFCDFCF__AJADHPLJEHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63288u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7ECA00u;
    static constexpr ::std::uintptr_t kRva_DFMOKEDHBGO = 0xC7ECA10u;
    static constexpr int kSlot_DFMOKEDHBGO = 4;
    static constexpr ::std::uintptr_t kRva_KDJPPMKIJDD = 0xC7ECC20u;
    static constexpr int kSlot_KDJPPMKIJDD = 5;
    static constexpr ::std::uintptr_t kRva_LHGBNJGEHKO = 0xC7EE570u;
    static constexpr int kSlot_LHGBNJGEHKO = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPDICFCDFCF__AJADHPLJEHE_TypeDefinitionIndex = 63288u;
#pragma pack(push, 1)
class LPDICFCDFCF__AJADHPLJEHE : public ::LPDICFCDFCF__ENNPBABNENH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::NEOBJJIOBFP*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7ECA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::NEOBJJIOBFP* a3, ::RPG::GameCore::GameWorld* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDICFCDFCF_AJADHPLJEHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::NEOBJJIOBFP*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDICFCDFCF_AJADHPLJEHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DFMOKEDHBGO = ::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*);
    struct Hook_DFMOKEDHBGO { static constexpr ::std::uintptr_t rva = 0xC7ECA10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DFMOKEDHBGO"; using Fn = Fn_DFMOKEDHBGO; };
    ::System::Void DFMOKEDHBGO(::RPG::Client::Stage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDICFCDFCF_AJADHPLJEHE_DFMOKEDHBGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDICFCDFCF_AJADHPLJEHE_DFMOKEDHBGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFMOKEDHBGO(::RPG::Client::Stage* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KDJPPMKIJDD = ::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*);
    struct Hook_KDJPPMKIJDD { static constexpr ::std::uintptr_t rva = 0xC7ECC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KDJPPMKIJDD"; using Fn = Fn_KDJPPMKIJDD; };
    ::System::Void KDJPPMKIJDD(::RPG::Client::Stage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDICFCDFCF_AJADHPLJEHE_KDJPPMKIJDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDICFCDFCF_AJADHPLJEHE_KDJPPMKIJDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDJPPMKIJDD(::RPG::Client::Stage* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LHGBNJGEHKO = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LHGBNJGEHKO { static constexpr ::std::uintptr_t rva = 0xC7EE570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LHGBNJGEHKO"; using Fn = Fn_LHGBNJGEHKO; };
    ::System::Void LHGBNJGEHKO(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDICFCDFCF_AJADHPLJEHE_LHGBNJGEHKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDICFCDFCF_AJADHPLJEHE_LHGBNJGEHKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LHGBNJGEHKO(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPDICFCDFCF__AJADHPLJEHE) == 0x30, "LPDICFCDFCF__AJADHPLJEHE size mismatch");
UNITYSDK_DIAG_POP
