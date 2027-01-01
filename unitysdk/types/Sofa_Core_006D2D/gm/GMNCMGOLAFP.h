#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMNCMGOLAFP_CTOR_OFFSET UNITYSDK_OFFSET(0x20E08CA0)
#define GMNCMGOLAFP_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0x20E08990)
#define GMNCMGOLAFP_LFKJJELMNPK_OFFSET UNITYSDK_OFFSET(0x20E089E0)
#define GMNCMGOLAFP_DCADIANHPFD_OFFSET UNITYSDK_OFFSET(0x20E08A30)
#define GMNCMGOLAFP_OECIHKHGCFD_OFFSET UNITYSDK_OFFSET(0x20E08A80)
#define GMNCMGOLAFP_OECIHKHGCFD_OFFSET_2 UNITYSDK_OFFSET(0x20E08AD0)

namespace offsets {
struct GMNCMGOLAFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45896u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E08CA0u;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0x20E08990u;
    static constexpr int kSlot_ELEPDOMDAGA = 4;
    static constexpr ::std::uintptr_t kRva_LFKJJELMNPK = 0x20E089E0u;
    static constexpr int kSlot_LFKJJELMNPK = 5;
    static constexpr ::std::uintptr_t kRva_DCADIANHPFD = 0x20E08A30u;
    static constexpr int kSlot_DCADIANHPFD = 6;
    static constexpr ::std::uintptr_t kRva_OECIHKHGCFD = 0x20E08A80u;
    static constexpr int kSlot_OECIHKHGCFD = 7;
    static constexpr ::std::uintptr_t kRva_OECIHKHGCFD_2 = 0x20E08AD0u;
    static constexpr int kSlot_OECIHKHGCFD_2 = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMNCMGOLAFP_TypeDefinitionIndex = 45896u;
#pragma pack(push, 1)
class GMNCMGOLAFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E08CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMNCMGOLAFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMNCMGOLAFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0x20E08990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    ::System::Void ELEPDOMDAGA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMNCMGOLAFP_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMNCMGOLAFP_ELEPDOMDAGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ELEPDOMDAGA(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LFKJJELMNPK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFKJJELMNPK { static constexpr ::std::uintptr_t rva = 0x20E089E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LFKJJELMNPK"; using Fn = Fn_LFKJJELMNPK; };
    ::System::Void LFKJJELMNPK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMNCMGOLAFP_LFKJJELMNPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMNCMGOLAFP_LFKJJELMNPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LFKJJELMNPK(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DCADIANHPFD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DCADIANHPFD { static constexpr ::std::uintptr_t rva = 0x20E08A30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DCADIANHPFD"; using Fn = Fn_DCADIANHPFD; };
    ::System::Void DCADIANHPFD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMNCMGOLAFP_DCADIANHPFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMNCMGOLAFP_DCADIANHPFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DCADIANHPFD(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OECIHKHGCFD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OECIHKHGCFD { static constexpr ::std::uintptr_t rva = 0x20E08A80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OECIHKHGCFD"; using Fn = Fn_OECIHKHGCFD; };
    ::System::Void OECIHKHGCFD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMNCMGOLAFP_OECIHKHGCFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMNCMGOLAFP_OECIHKHGCFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OECIHKHGCFD(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OECIHKHGCFD_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_OECIHKHGCFD_2 { static constexpr ::std::uintptr_t rva = 0x20E08AD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OECIHKHGCFD"; using Fn = Fn_OECIHKHGCFD_2; };
    ::System::Void OECIHKHGCFD_2(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMNCMGOLAFP_OECIHKHGCFD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMNCMGOLAFP_OECIHKHGCFD_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OECIHKHGCFD_2(::System::Boolean a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMNCMGOLAFP) == 0x10, "GMNCMGOLAFP size mismatch");
UNITYSDK_DIAG_POP
