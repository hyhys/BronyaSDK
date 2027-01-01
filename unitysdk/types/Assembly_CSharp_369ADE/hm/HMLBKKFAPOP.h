#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define HMLBKKFAPOP_CTOR_OFFSET UNITYSDK_OFFSET(0x17862730)
#define HMLBKKFAPOP_BMHFMHCENHI_OFFSET UNITYSDK_OFFSET(0x17862740)
#define HMLBKKFAPOP_LBBPHPHNKPI_OFFSET UNITYSDK_OFFSET(0x17862940)
#define HMLBKKFAPOP_KLBFBHOPMDH_OFFSET UNITYSDK_OFFSET(0x17862C00)
#define HMLBKKFAPOP_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x17862DE0)
#define HMLBKKFAPOP_DPCHJCOFJKN_OFFSET UNITYSDK_OFFSET(0x17862EC0)
#define HMLBKKFAPOP_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0x17862F00)

namespace offsets {
struct HMLBKKFAPOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62792u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x18u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17862730u;
    static constexpr ::std::uintptr_t kRva_BMHFMHCENHI = 0x17862740u;
    static constexpr ::std::uintptr_t kRva_LBBPHPHNKPI = 0x17862940u;
    static constexpr ::std::uintptr_t kRva_KLBFBHOPMDH = 0x17862C00u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x17862DE0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_DPCHJCOFJKN = 0x17862EC0u;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0x17862F00u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMLBKKFAPOP_TypeDefinitionIndex = 62792u;
#pragma pack(push, 1)
class HMLBKKFAPOP : public ::EFNJLACKEDH {
public:
    ::JCLBAEHIBLA* NOKJFPPOHKM; // 0x18
    ::System::Boolean INJJGMIGFFD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17862730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLBKKFAPOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLBKKFAPOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMHFMHCENHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMHFMHCENHI { static constexpr ::std::uintptr_t rva = 0x17862740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMHFMHCENHI"; using Fn = Fn_BMHFMHCENHI; };
    ::System::Void BMHFMHCENHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLBKKFAPOP_BMHFMHCENHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLBKKFAPOP_BMHFMHCENHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBBPHPHNKPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBBPHPHNKPI { static constexpr ::std::uintptr_t rva = 0x17862940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBBPHPHNKPI"; using Fn = Fn_LBBPHPHNKPI; };
    ::System::Void LBBPHPHNKPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLBKKFAPOP_LBBPHPHNKPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLBKKFAPOP_LBBPHPHNKPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLBFBHOPMDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLBFBHOPMDH { static constexpr ::std::uintptr_t rva = 0x17862C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLBFBHOPMDH"; using Fn = Fn_KLBFBHOPMDH; };
    ::System::Void KLBFBHOPMDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLBKKFAPOP_KLBFBHOPMDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLBKKFAPOP_KLBFBHOPMDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x17862DE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLBKKFAPOP_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLBKKFAPOP_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DPCHJCOFJKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPCHJCOFJKN { static constexpr ::std::uintptr_t rva = 0x17862EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCHJCOFJKN"; using Fn = Fn_DPCHJCOFJKN; };
    ::System::Void DPCHJCOFJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLBKKFAPOP_DPCHJCOFJKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLBKKFAPOP_DPCHJCOFJKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0x17862F00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLBKKFAPOP_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLBKKFAPOP_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMLBKKFAPOP) == 0x28, "HMLBKKFAPOP size mismatch");
static_assert(offsetof(HMLBKKFAPOP, NOKJFPPOHKM) == 0x18, "HMLBKKFAPOP.NOKJFPPOHKM offset mismatch");
static_assert(offsetof(HMLBKKFAPOP, INJJGMIGFFD) == 0x20, "HMLBKKFAPOP.INJJGMIGFFD offset mismatch");
UNITYSDK_DIAG_POP
