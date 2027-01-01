#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFNDGNFOAKC_CTOR_OFFSET UNITYSDK_OFFSET(0xDAB6FE0)
#define AFNDGNFOAKC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDAB7250)
#define AFNDGNFOAKC_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xDAB7420)
#define AFNDGNFOAKC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xDAB74A0)
#define AFNDGNFOAKC_MHMFNGGAHPC_OFFSET UNITYSDK_OFFSET(0xDAB77F0)
#define AFNDGNFOAKC_FOKAPDFNOHL_OFFSET UNITYSDK_OFFSET(0xDAB7B70)

namespace offsets {
struct AFNDGNFOAKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82866u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x10u;
    static constexpr ::std::size_t kField_KGDKFJMNBLE = 0x18u;
    static constexpr ::std::size_t kField_HNKNDGFGALM = 0x20u;
    static constexpr ::std::size_t kField_OELBLBCINNB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAB6FE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDAB7250u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xDAB7420u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xDAB74A0u;
    static constexpr ::std::uintptr_t kRva_MHMFNGGAHPC = 0xDAB77F0u;
    static constexpr ::std::uintptr_t kRva_FOKAPDFNOHL = 0xDAB7B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFNDGNFOAKC_TypeDefinitionIndex = 82866u;
#pragma pack(push, 1)
class AFNDGNFOAKC : public ::Il2CppObject {
public:
    ::System::Action* CIFOILLJFNF; // 0x10
    ::Il2CppList<::KNFCEJEJINK*>* KGDKFJMNBLE; // 0x18
    ::System::String* HNKNDGFGALM; // 0x20
    ::System::Boolean OELBLBCINNB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::HBLDGJCDJPF*>*, ::ICCLDNDNHPD*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAB6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::HBLDGJCDJPF*>* a1, ::ICCLDNDNHPD* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNDGNFOAKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HBLDGJCDJPF*>*, ::ICCLDNDNHPD*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNDGNFOAKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDAB7250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNDGNFOAKC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNDGNFOAKC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xDAB7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNDGNFOAKC_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNDGNFOAKC_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xDAB74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNDGNFOAKC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNDGNFOAKC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHMFNGGAHPC = ::KNFCEJEJINK* (*)(void*, const ::MethodInfo*);
    struct Hook_MHMFNGGAHPC { static constexpr ::std::uintptr_t rva = 0xDAB77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHMFNGGAHPC"; using Fn = Fn_MHMFNGGAHPC; };
    ::KNFCEJEJINK* MHMFNGGAHPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNDGNFOAKC_MHMFNGGAHPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNDGNFOAKC_MHMFNGGAHPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOKAPDFNOHL = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FOKAPDFNOHL { static constexpr ::std::uintptr_t rva = 0xDAB7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKAPDFNOHL"; using Fn = Fn_FOKAPDFNOHL; };
    ::System::Void FOKAPDFNOHL(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNDGNFOAKC_FOKAPDFNOHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNDGNFOAKC_FOKAPDFNOHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFNDGNFOAKC) == 0x30, "AFNDGNFOAKC size mismatch");
static_assert(offsetof(AFNDGNFOAKC, CIFOILLJFNF) == 0x10, "AFNDGNFOAKC.CIFOILLJFNF offset mismatch");
static_assert(offsetof(AFNDGNFOAKC, KGDKFJMNBLE) == 0x18, "AFNDGNFOAKC.KGDKFJMNBLE offset mismatch");
static_assert(offsetof(AFNDGNFOAKC, HNKNDGFGALM) == 0x20, "AFNDGNFOAKC.HNKNDGFGALM offset mismatch");
static_assert(offsetof(AFNDGNFOAKC, OELBLBCINNB) == 0x28, "AFNDGNFOAKC.OELBLBCINNB offset mismatch");
UNITYSDK_DIAG_POP
