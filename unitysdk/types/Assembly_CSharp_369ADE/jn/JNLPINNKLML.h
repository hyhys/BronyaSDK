#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define JNLPINNKLML_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A7990)
#define JNLPINNKLML_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC1A79A0)
#define JNLPINNKLML_HKIJBAPILEC_OFFSET UNITYSDK_OFFSET(0xC1A7A00)
#define JNLPINNKLML_KIIECEPAGJB_OFFSET UNITYSDK_OFFSET(0xC1A7D60)
#define JNLPINNKLML_MBNGKBHBNPP_OFFSET UNITYSDK_OFFSET(0xC1A8820)
#define JNLPINNKLML_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC1A92E0)

namespace offsets {
struct JNLPINNKLML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82884u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A7990u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xC1A79A0u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_HKIJBAPILEC = 0xC1A7A00u;
    static constexpr ::std::uintptr_t kRva_KIIECEPAGJB = 0xC1A7D60u;
    static constexpr ::std::uintptr_t kRva_MBNGKBHBNPP = 0xC1A8820u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC1A92E0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNLPINNKLML_TypeDefinitionIndex = 82884u;
#pragma pack(push, 1)
class JNLPINNKLML : public ::KNFCEJEJINK {
public:
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x18
    ::PEBLIEJAJPK* MKKLHFCCCNF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PEBLIEJAJPK*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PEBLIEJAJPK* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLPINNKLML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEBLIEJAJPK*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLPINNKLML_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xC1A79A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLPINNKLML_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLPINNKLML_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HKIJBAPILEC = ::System::Void (*)(void*, ::PEBLIEJAJPK*, const ::MethodInfo*);
    struct Hook_HKIJBAPILEC { static constexpr ::std::uintptr_t rva = 0xC1A7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKIJBAPILEC"; using Fn = Fn_HKIJBAPILEC; };
    ::System::Void HKIJBAPILEC(::PEBLIEJAJPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLPINNKLML_HKIJBAPILEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEBLIEJAJPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLPINNKLML_HKIJBAPILEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIIECEPAGJB = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KIIECEPAGJB { static constexpr ::std::uintptr_t rva = 0xC1A7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIIECEPAGJB"; using Fn = Fn_KIIECEPAGJB; };
    ::System::Void KIIECEPAGJB(::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLPINNKLML_KIIECEPAGJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLPINNKLML_KIIECEPAGJB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MBNGKBHBNPP = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MBNGKBHBNPP { static constexpr ::std::uintptr_t rva = 0xC1A8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNGKBHBNPP"; using Fn = Fn_MBNGKBHBNPP; };
    ::System::Void MBNGKBHBNPP(::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLPINNKLML_MBNGKBHBNPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLPINNKLML_MBNGKBHBNPP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC1A92E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLPINNKLML_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLPINNKLML_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNLPINNKLML) == 0x28, "JNLPINNKLML size mismatch");
static_assert(offsetof(JNLPINNKLML, EEFMDEHLLFI) == 0x18, "JNLPINNKLML.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JNLPINNKLML, MKKLHFCCCNF) == 0x20, "JNLPINNKLML.MKKLHFCCCNF offset mismatch");
UNITYSDK_DIAG_POP
