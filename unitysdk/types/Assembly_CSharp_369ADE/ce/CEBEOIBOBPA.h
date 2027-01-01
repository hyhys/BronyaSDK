#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEBEOIBOBPA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4090)
#define CEBEOIBOBPA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF40A0)
#define CEBEOIBOBPA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0xF40B0)
#define CEBEOIBOBPA_GFLDBPJEKND_OFFSET UNITYSDK_OFFSET(0xF40C0)

namespace offsets {
struct CEBEOIBOBPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58511u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKBIJBOPLJD = 0x0u;
    static constexpr ::std::size_t kField_CIJGJDBGLBE = 0x8u;
    static constexpr ::std::size_t kField_NMMKDIEICHL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4090u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF40A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0xF40B0u;
    static constexpr ::std::uintptr_t kRva_GFLDBPJEKND = 0xF40C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEBEOIBOBPA_TypeDefinitionIndex = 58511u;
#pragma pack(push, 1)
struct CEBEOIBOBPA {
    ::System::String* NKBIJBOPLJD; // 0x0
    ::System::String* CIJGJDBGLBE; // 0x8
    ::System::String* NMMKDIEICHL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBEOIBOBPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBEOIBOBPA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF40A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBEOIBOBPA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBEOIBOBPA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(void*, ::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0xF40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBEOIBOBPA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBEOIBOBPA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLDBPJEKND = ::System::Void (*)(void*, ::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_GFLDBPJEKND { static constexpr ::std::uintptr_t rva = 0xF40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDBPJEKND"; using Fn = Fn_GFLDBPJEKND; };
    ::System::Void GFLDBPJEKND(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBEOIBOBPA_GFLDBPJEKND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBEOIBOBPA_GFLDBPJEKND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEBEOIBOBPA) == 0x18, "CEBEOIBOBPA size mismatch");
static_assert(offsetof(CEBEOIBOBPA, NKBIJBOPLJD) == 0x0, "CEBEOIBOBPA.NKBIJBOPLJD offset mismatch");
static_assert(offsetof(CEBEOIBOBPA, CIJGJDBGLBE) == 0x8, "CEBEOIBOBPA.CIJGJDBGLBE offset mismatch");
static_assert(offsetof(CEBEOIBOBPA, NMMKDIEICHL) == 0x10, "CEBEOIBOBPA.NMMKDIEICHL offset mismatch");
UNITYSDK_DIAG_POP
