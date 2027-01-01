#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define HALBAKEJKLC_CTOR_OFFSET UNITYSDK_OFFSET(0x17635480)
#define HALBAKEJKLC_CLEAR_OFFSET UNITYSDK_OFFSET(0x17634C60)
#define HALBAKEJKLC_BMCFNBKFBEH_OFFSET UNITYSDK_OFFSET(0x17634D10)
#define HALBAKEJKLC_LBJLDANOLNN_OFFSET UNITYSDK_OFFSET(0x17634E10)
#define HALBAKEJKLC_ABPMPOIPPOD_OFFSET UNITYSDK_OFFSET(0x17634EA0)

namespace offsets {
struct HALBAKEJKLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69786u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INJIAJBIHCN = 0x10u;
    static constexpr ::std::size_t kField_ANGFOPKGODF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17635480u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17634C60u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_BMCFNBKFBEH = 0x17634D10u;
    static constexpr ::std::uintptr_t kRva_LBJLDANOLNN = 0x17634E10u;
    static constexpr ::std::uintptr_t kRva_ABPMPOIPPOD = 0x17634EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HALBAKEJKLC_TypeDefinitionIndex = 69786u;
#pragma pack(push, 1)
class HALBAKEJKLC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* INJIAJBIHCN; // 0x10
    ::Il2CppList<::System::UInt32>* ANGFOPKGODF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17635480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALBAKEJKLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALBAKEJKLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17634C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALBAKEJKLC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALBAKEJKLC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BMCFNBKFBEH = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BMCFNBKFBEH { static constexpr ::std::uintptr_t rva = 0x17634D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCFNBKFBEH"; using Fn = Fn_BMCFNBKFBEH; };
    ::System::Void BMCFNBKFBEH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALBAKEJKLC_BMCFNBKFBEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALBAKEJKLC_BMCFNBKFBEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBJLDANOLNN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LBJLDANOLNN { static constexpr ::std::uintptr_t rva = 0x17634E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBJLDANOLNN"; using Fn = Fn_LBJLDANOLNN; };
    ::System::Void LBJLDANOLNN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALBAKEJKLC_LBJLDANOLNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALBAKEJKLC_LBJLDANOLNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABPMPOIPPOD = ::System::Numerics::BigInteger (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_ABPMPOIPPOD { static constexpr ::std::uintptr_t rva = 0x17634EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPMPOIPPOD"; using Fn = Fn_ABPMPOIPPOD; };
    ::System::Numerics::BigInteger ABPMPOIPPOD(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALBAKEJKLC_ABPMPOIPPOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALBAKEJKLC_ABPMPOIPPOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HALBAKEJKLC) == 0x20, "HALBAKEJKLC size mismatch");
static_assert(offsetof(HALBAKEJKLC, INJIAJBIHCN) == 0x10, "HALBAKEJKLC.INJIAJBIHCN offset mismatch");
static_assert(offsetof(HALBAKEJKLC, ANGFOPKGODF) == 0x18, "HALBAKEJKLC.ANGFOPKGODF offset mismatch");
UNITYSDK_DIAG_POP
