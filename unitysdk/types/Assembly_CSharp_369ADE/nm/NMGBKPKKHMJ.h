#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMGBKPKKHMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCD1F370)
#define NMGBKPKKHMJ_KIGOLLCCOJM_OFFSET UNITYSDK_OFFSET(0xCD1EB90)
#define NMGBKPKKHMJ_HHNFFFMBIKD_OFFSET UNITYSDK_OFFSET(0xCD1ECD0)

namespace offsets {
struct NMGBKPKKHMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78406u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD1F370u;
    static constexpr ::std::uintptr_t kRva_KIGOLLCCOJM = 0xCD1EB90u;
    static constexpr int kSlot_KIGOLLCCOJM = 4;
    static constexpr ::std::uintptr_t kRva_HHNFFFMBIKD = 0xCD1ECD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMGBKPKKHMJ_TypeDefinitionIndex = 78406u;
#pragma pack(push, 1)
class NMGBKPKKHMJ : public ::Il2CppObject {
public:
    using u_u_c = ::NMGBKPKKHMJ__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::CDNBNNIBDNF*>* BDBOGJHLEIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD1F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGBKPKKHMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGBKPKKHMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGOLLCCOJM = ::CDNBNNIBDNF* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KIGOLLCCOJM { static constexpr ::std::uintptr_t rva = 0xCD1EB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KIGOLLCCOJM"; using Fn = Fn_KIGOLLCCOJM; };
    ::CDNBNNIBDNF* KIGOLLCCOJM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGBKPKKHMJ_KIGOLLCCOJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDNBNNIBDNF* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGBKPKKHMJ_KIGOLLCCOJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::CDNBNNIBDNF* CallVirtual_KIGOLLCCOJM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::CDNBNNIBDNF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HHNFFFMBIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHNFFFMBIKD { static constexpr ::std::uintptr_t rva = 0xCD1ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNFFFMBIKD"; using Fn = Fn_HHNFFFMBIKD; };
    ::System::Void HHNFFFMBIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGBKPKKHMJ_HHNFFFMBIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGBKPKKHMJ_HHNFFFMBIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMGBKPKKHMJ) == 0x18, "NMGBKPKKHMJ size mismatch");
static_assert(offsetof(NMGBKPKKHMJ, BDBOGJHLEIG) == 0x10, "NMGBKPKKHMJ.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP
