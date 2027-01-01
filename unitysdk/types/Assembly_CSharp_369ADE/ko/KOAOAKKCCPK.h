#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOAOAKKCCPK_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F3800)
#define KOAOAKKCCPK_NDHJKKDPGMO_OFFSET UNITYSDK_OFFSET(0xC4F3850)
#define KOAOAKKCCPK_NDHJKKDPGMO_OFFSET_2 UNITYSDK_OFFSET(0xC4F3960)
#define KOAOAKKCCPK_ABACKOIPNJO_OFFSET UNITYSDK_OFFSET(0xC4F3900)

namespace offsets {
struct KOAOAKKCCPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75634u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGOCPIOEJNJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4F3800u;
    static constexpr ::std::uintptr_t kRva_NDHJKKDPGMO = 0xC4F3850u;
    static constexpr ::std::uintptr_t kRva_NDHJKKDPGMO_2 = 0xC4F3960u;
    static constexpr ::std::uintptr_t kRva_ABACKOIPNJO = 0xC4F3900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOAOAKKCCPK_TypeDefinitionIndex = 75634u;
#pragma pack(push, 1)
class KOAOAKKCCPK : public ::Il2CppObject {
public:
    using PLMKAGELIJF = ::KOAOAKKCCPK__PLMKAGELIJF;
    ::KOAOAKKCCPK__PLMKAGELIJF* JGOCPIOEJNJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KOAOAKKCCPK__PLMKAGELIJF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4F3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KOAOAKKCCPK__PLMKAGELIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAOAKKCCPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOAOAKKCCPK__PLMKAGELIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAOAKKCCPK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDHJKKDPGMO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NDHJKKDPGMO { static constexpr ::std::uintptr_t rva = 0xC4F3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDHJKKDPGMO"; using Fn = Fn_NDHJKKDPGMO; };
    ::System::Void NDHJKKDPGMO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAOAKKCCPK_NDHJKKDPGMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAOAKKCCPK_NDHJKKDPGMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDHJKKDPGMO_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_NDHJKKDPGMO_2 { static constexpr ::std::uintptr_t rva = 0xC4F3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDHJKKDPGMO"; using Fn = Fn_NDHJKKDPGMO_2; };
    ::System::Void NDHJKKDPGMO_2(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAOAKKCCPK_NDHJKKDPGMO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAOAKKCCPK_NDHJKKDPGMO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABACKOIPNJO = ::BKPEADLKFGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_ABACKOIPNJO { static constexpr ::std::uintptr_t rva = 0xC4F3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABACKOIPNJO"; using Fn = Fn_ABACKOIPNJO; };
    ::BKPEADLKFGJ* ABACKOIPNJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAOAKKCCPK_ABACKOIPNJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKPEADLKFGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAOAKKCCPK_ABACKOIPNJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOAOAKKCCPK) == 0x18, "KOAOAKKCCPK size mismatch");
static_assert(offsetof(KOAOAKKCCPK, JGOCPIOEJNJ) == 0x10, "KOAOAKKCCPK.JGOCPIOEJNJ offset mismatch");
UNITYSDK_DIAG_POP
