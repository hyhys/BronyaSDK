#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKOPEANPFKF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC9E270)
#define EKOPEANPFKF_FMODFGHBEBK_OFFSET UNITYSDK_OFFSET(0x1EC9E240)
#define EKOPEANPFKF_LFKJJELMNPK_OFFSET UNITYSDK_OFFSET(0x1EC9E250)
#define EKOPEANPFKF_DCADIANHPFD_OFFSET UNITYSDK_OFFSET(0x1EC9E260)

namespace offsets {
struct EKOPEANPFKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45687u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC9E270u;
    static constexpr ::std::uintptr_t kRva_FMODFGHBEBK = 0x1EC9E240u;
    static constexpr int kSlot_FMODFGHBEBK = 4;
    static constexpr ::std::uintptr_t kRva_LFKJJELMNPK = 0x1EC9E250u;
    static constexpr int kSlot_LFKJJELMNPK = 5;
    static constexpr ::std::uintptr_t kRva_DCADIANHPFD = 0x1EC9E260u;
    static constexpr int kSlot_DCADIANHPFD = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKOPEANPFKF_TypeDefinitionIndex = 45687u;
#pragma pack(push, 1)
class EKOPEANPFKF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC9E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOPEANPFKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOPEANPFKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMODFGHBEBK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FMODFGHBEBK { static constexpr ::std::uintptr_t rva = 0x1EC9E240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FMODFGHBEBK"; using Fn = Fn_FMODFGHBEBK; };
    ::System::Void FMODFGHBEBK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOPEANPFKF_FMODFGHBEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOPEANPFKF_FMODFGHBEBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FMODFGHBEBK(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LFKJJELMNPK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFKJJELMNPK { static constexpr ::std::uintptr_t rva = 0x1EC9E250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LFKJJELMNPK"; using Fn = Fn_LFKJJELMNPK; };
    ::System::Void LFKJJELMNPK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOPEANPFKF_LFKJJELMNPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOPEANPFKF_LFKJJELMNPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LFKJJELMNPK(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DCADIANHPFD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DCADIANHPFD { static constexpr ::std::uintptr_t rva = 0x1EC9E260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DCADIANHPFD"; using Fn = Fn_DCADIANHPFD; };
    ::System::Void DCADIANHPFD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOPEANPFKF_DCADIANHPFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOPEANPFKF_DCADIANHPFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DCADIANHPFD(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKOPEANPFKF) == 0x10, "EKOPEANPFKF size mismatch");
UNITYSDK_DIAG_POP
