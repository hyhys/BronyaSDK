#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFHBHCGJMHL_CTOR_OFFSET UNITYSDK_OFFSET(0x3073A00)
#define FFHBHCGJMHL_AJJMOIHDCAO_OFFSET UNITYSDK_OFFSET(0x3073A10)
#define FFHBHCGJMHL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3073A70)

namespace offsets {
struct FFHBHCGJMHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71975u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNELKDDGGNJ = 0x0u;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3073A00u;
    static constexpr ::std::uintptr_t kRva_AJJMOIHDCAO = 0x3073A10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3073A70u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFHBHCGJMHL_TypeDefinitionIndex = 71975u;
#pragma pack(push, 1)
struct FFHBHCGJMHL {
    ::ENLPLPMGOBM* MNELKDDGGNJ; // 0x0
    ::RPG::Client::RootMotionHandler* MBOEDFCNCJF; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RootMotionHandler*, ::ENLPLPMGOBM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3073A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RootMotionHandler* a1, ::ENLPLPMGOBM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHBHCGJMHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RootMotionHandler*, ::ENLPLPMGOBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHBHCGJMHL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AJJMOIHDCAO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AJJMOIHDCAO { static constexpr ::std::uintptr_t rva = 0x3073A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJJMOIHDCAO"; using Fn = Fn_AJJMOIHDCAO; };
    ::System::Boolean AJJMOIHDCAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHBHCGJMHL_AJJMOIHDCAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHBHCGJMHL_AJJMOIHDCAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3073A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHBHCGJMHL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHBHCGJMHL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFHBHCGJMHL) == 0x10, "FFHBHCGJMHL size mismatch");
static_assert(offsetof(FFHBHCGJMHL, MNELKDDGGNJ) == 0x0, "FFHBHCGJMHL.MNELKDDGGNJ offset mismatch");
static_assert(offsetof(FFHBHCGJMHL, MBOEDFCNCJF) == 0x8, "FFHBHCGJMHL.MBOEDFCNCJF offset mismatch");
UNITYSDK_DIAG_POP
