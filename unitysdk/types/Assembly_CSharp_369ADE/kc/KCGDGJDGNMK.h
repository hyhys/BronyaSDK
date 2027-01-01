#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCGDGJDGNMK_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A4920)
#define KCGDGJDGNMK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2A4940)
#define KCGDGJDGNMK_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xC2A49B0)

namespace offsets {
struct KCGDGJDGNMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63103u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x10u;
    static constexpr ::std::size_t kField_GLBFOBHBNLC = 0x18u;
    static constexpr ::std::size_t kField_LAEAAONDHCP = 0x20u;
    static constexpr ::std::size_t kField_IIFAHEGPJLI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A4920u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2A4940u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DDKJIMBJBMH = 0xC2A49B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCGDGJDGNMK_TypeDefinitionIndex = 63103u;
#pragma pack(push, 1)
class KCGDGJDGNMK : public ::Il2CppObject {
public:
    ::Il2CppObject* MPKAFEJFNKN; // 0x10
    ::KEOMPOEIELK* GLBFOBHBNLC; // 0x18
    ::System::Boolean LAEAAONDHCP; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::Int64 IIFAHEGPJLI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KEOMPOEIELK*, ::System::Int64, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KEOMPOEIELK* a1, ::System::Int64 a2, ::System::Boolean a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGDGJDGNMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KEOMPOEIELK*, ::System::Int64, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGDGJDGNMK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2A4940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGDGJDGNMK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGDGJDGNMK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DDKJIMBJBMH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DDKJIMBJBMH { static constexpr ::std::uintptr_t rva = 0xC2A49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKJIMBJBMH"; using Fn = Fn_DDKJIMBJBMH; };
    ::Il2CppObject* DDKJIMBJBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGDGJDGNMK_DDKJIMBJBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGDGJDGNMK_DDKJIMBJBMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCGDGJDGNMK) == 0x30, "KCGDGJDGNMK size mismatch");
static_assert(offsetof(KCGDGJDGNMK, MPKAFEJFNKN) == 0x10, "KCGDGJDGNMK.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(KCGDGJDGNMK, GLBFOBHBNLC) == 0x18, "KCGDGJDGNMK.GLBFOBHBNLC offset mismatch");
static_assert(offsetof(KCGDGJDGNMK, LAEAAONDHCP) == 0x20, "KCGDGJDGNMK.LAEAAONDHCP offset mismatch");
static_assert(offsetof(KCGDGJDGNMK, IIFAHEGPJLI) == 0x28, "KCGDGJDGNMK.IIFAHEGPJLI offset mismatch");
UNITYSDK_DIAG_POP
