#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFPPMIHCBAA_CTOR_OFFSET UNITYSDK_OFFSET(0x20D86570)
#define EFPPMIHCBAA_JDKCDJNJAOL_OFFSET UNITYSDK_OFFSET(0x20D86100)
#define EFPPMIHCBAA_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x20D86160)
#define EFPPMIHCBAA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20D86170)
#define EFPPMIHCBAA_JGGINLAAKEM_OFFSET UNITYSDK_OFFSET(0x20D861C0)
#define EFPPMIHCBAA_JGGINLAAKEM_OFFSET_2 UNITYSDK_OFFSET(0x20D86280)
#define EFPPMIHCBAA_HBCFCMCEPNE_OFFSET UNITYSDK_OFFSET(0x20D86380)

namespace offsets {
struct EFPPMIHCBAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36983u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCHDHLPOKEO = 0x10u;
    static constexpr ::std::size_t kField_NMBMEBMCJGE = 0x18u;
    static constexpr ::std::size_t kField_JHINADOJELF = 0x20u;
    static constexpr ::std::size_t kField_GGCMLBGELPH = 0x24u;
    static constexpr ::std::size_t kField_PBHMCJHMKOP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D86570u;
    static constexpr ::std::uintptr_t kRva_JDKCDJNJAOL = 0x20D86100u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x20D86160u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20D86170u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JGGINLAAKEM = 0x20D861C0u;
    static constexpr ::std::uintptr_t kRva_JGGINLAAKEM_2 = 0x20D86280u;
    static constexpr ::std::uintptr_t kRva_HBCFCMCEPNE = 0x20D86380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFPPMIHCBAA_TypeDefinitionIndex = 36983u;
#pragma pack(push, 1)
class EFPPMIHCBAA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::EFPPMIHCBAA__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass11_0 = ::EFPPMIHCBAA__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0_1 = ::EFPPMIHCBAA__u_u_c_u_DisplayClass12_0_1;
    ::System::Action* PCHDHLPOKEO; // 0x10
    ::System::Action* NMBMEBMCJGE; // 0x18
    ::System::Int32 JHINADOJELF; // 0x20
    ::System::UInt32 GGCMLBGELPH; // 0x24
    ::System::UInt32 PBHMCJHMKOP; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D86570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPPMIHCBAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPPMIHCBAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDKCDJNJAOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDKCDJNJAOL { static constexpr ::std::uintptr_t rva = 0x20D86100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKCDJNJAOL"; using Fn = Fn_JDKCDJNJAOL; };
    ::System::Boolean JDKCDJNJAOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPPMIHCBAA_JDKCDJNJAOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPPMIHCBAA_JDKCDJNJAOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x20D86160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPPMIHCBAA_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPPMIHCBAA_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20D86170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPPMIHCBAA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPPMIHCBAA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JGGINLAAKEM = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_JGGINLAAKEM { static constexpr ::std::uintptr_t rva = 0x20D861C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGGINLAAKEM"; using Fn = Fn_JGGINLAAKEM; };
    ::System::Action* JGGINLAAKEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPPMIHCBAA_JGGINLAAKEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPPMIHCBAA_JGGINLAAKEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGGINLAAKEM_2 = ::System::Action* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_JGGINLAAKEM_2 { static constexpr ::std::uintptr_t rva = 0x20D86280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGGINLAAKEM"; using Fn = Fn_JGGINLAAKEM_2; };
    ::System::Action* JGGINLAAKEM_2(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPPMIHCBAA_JGGINLAAKEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPPMIHCBAA_JGGINLAAKEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBCFCMCEPNE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HBCFCMCEPNE { static constexpr ::std::uintptr_t rva = 0x20D86380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBCFCMCEPNE"; using Fn = Fn_HBCFCMCEPNE; };
    ::System::Void HBCFCMCEPNE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPPMIHCBAA_HBCFCMCEPNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPPMIHCBAA_HBCFCMCEPNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFPPMIHCBAA) == 0x30, "EFPPMIHCBAA size mismatch");
static_assert(offsetof(EFPPMIHCBAA, PCHDHLPOKEO) == 0x10, "EFPPMIHCBAA.PCHDHLPOKEO offset mismatch");
static_assert(offsetof(EFPPMIHCBAA, NMBMEBMCJGE) == 0x18, "EFPPMIHCBAA.NMBMEBMCJGE offset mismatch");
static_assert(offsetof(EFPPMIHCBAA, JHINADOJELF) == 0x20, "EFPPMIHCBAA.JHINADOJELF offset mismatch");
static_assert(offsetof(EFPPMIHCBAA, GGCMLBGELPH) == 0x24, "EFPPMIHCBAA.GGCMLBGELPH offset mismatch");
static_assert(offsetof(EFPPMIHCBAA, PBHMCJHMKOP) == 0x28, "EFPPMIHCBAA.PBHMCJHMKOP offset mismatch");
UNITYSDK_DIAG_POP
