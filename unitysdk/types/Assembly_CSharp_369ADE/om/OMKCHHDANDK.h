#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMKCHHDANDK_CTOR_OFFSET UNITYSDK_OFFSET(0xD02FFB0)
#define OMKCHHDANDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD02FFC0)
#define OMKCHHDANDK_DHMJMEBEBNB_OFFSET UNITYSDK_OFFSET(0xD030010)
#define OMKCHHDANDK_PKOOKGMELGG_OFFSET UNITYSDK_OFFSET(0xD030090)
#define OMKCHHDANDK_KCPHPAKEMMM_OFFSET UNITYSDK_OFFSET(0xD030340)
#define OMKCHHDANDK_OCOHIPAMJOP_OFFSET UNITYSDK_OFFSET(0xD030610)

namespace offsets {
struct OMKCHHDANDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81733u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD02FFB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD02FFC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DHMJMEBEBNB = 0xD030010u;
    static constexpr ::std::uintptr_t kRva_PKOOKGMELGG = 0xD030090u;
    static constexpr ::std::uintptr_t kRva_KCPHPAKEMMM = 0xD030340u;
    static constexpr ::std::uintptr_t kRva_OCOHIPAMJOP = 0xD030610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMKCHHDANDK_TypeDefinitionIndex = 81733u;
#pragma pack(push, 1)
class OMKCHHDANDK : public ::Il2CppObject {
public:
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
    ::ECIIEBFKNMJ* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD02FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::ECIIEBFKNMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKCHHDANDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKCHHDANDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD02FFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKCHHDANDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKCHHDANDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHMJMEBEBNB = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_DHMJMEBEBNB { static constexpr ::std::uintptr_t rva = 0xD030010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHMJMEBEBNB"; using Fn = Fn_DHMJMEBEBNB; };
    ::System::Void DHMJMEBEBNB(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKCHHDANDK_DHMJMEBEBNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKCHHDANDK_DHMJMEBEBNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKOOKGMELGG = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_PKOOKGMELGG { static constexpr ::std::uintptr_t rva = 0xD030090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKOOKGMELGG"; using Fn = Fn_PKOOKGMELGG; };
    ::System::Void PKOOKGMELGG(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKCHHDANDK_PKOOKGMELGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKCHHDANDK_PKOOKGMELGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCPHPAKEMMM = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_KCPHPAKEMMM { static constexpr ::std::uintptr_t rva = 0xD030340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPHPAKEMMM"; using Fn = Fn_KCPHPAKEMMM; };
    ::System::Void KCPHPAKEMMM(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKCHHDANDK_KCPHPAKEMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKCHHDANDK_KCPHPAKEMMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCOHIPAMJOP = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_OCOHIPAMJOP { static constexpr ::std::uintptr_t rva = 0xD030610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCOHIPAMJOP"; using Fn = Fn_OCOHIPAMJOP; };
    ::System::Void OCOHIPAMJOP(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKCHHDANDK_OCOHIPAMJOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKCHHDANDK_OCOHIPAMJOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMKCHHDANDK) == 0x20, "OMKCHHDANDK size mismatch");
static_assert(offsetof(OMKCHHDANDK, FKINCGODJEP) == 0x10, "OMKCHHDANDK.FKINCGODJEP offset mismatch");
static_assert(offsetof(OMKCHHDANDK, PDENFEFCAGN) == 0x18, "OMKCHHDANDK.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
