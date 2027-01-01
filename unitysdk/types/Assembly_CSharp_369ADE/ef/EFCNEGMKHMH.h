#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define EFCNEGMKHMH_CTOR_OFFSET UNITYSDK_OFFSET(0x162E2A30)
#define EFCNEGMKHMH_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x162E2A50)
#define EFCNEGMKHMH_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0x162E2B30)
#define EFCNEGMKHMH_DMJKBKMKKCG_OFFSET UNITYSDK_OFFSET(0x162E2B70)

namespace offsets {
struct EFCNEGMKHMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62805u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x18u;
    static constexpr ::std::size_t kField_JDPGFIBLFOP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E2A30u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x162E2A50u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0x162E2B30u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
    static constexpr ::std::uintptr_t kRva_DMJKBKMKKCG = 0x162E2B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFCNEGMKHMH_TypeDefinitionIndex = 62805u;
#pragma pack(push, 1)
class EFCNEGMKHMH : public ::EFNJLACKEDH {
public:
    ::JCLBAEHIBLA* NOKJFPPOHKM; // 0x18
    ::System::Boolean JDPGFIBLFOP; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCNEGMKHMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCNEGMKHMH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x162E2A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCNEGMKHMH_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCNEGMKHMH_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0x162E2B30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCNEGMKHMH_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCNEGMKHMH_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DMJKBKMKKCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMJKBKMKKCG { static constexpr ::std::uintptr_t rva = 0x162E2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJKBKMKKCG"; using Fn = Fn_DMJKBKMKKCG; };
    ::System::Void DMJKBKMKKCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCNEGMKHMH_DMJKBKMKKCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCNEGMKHMH_DMJKBKMKKCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFCNEGMKHMH) == 0x28, "EFCNEGMKHMH size mismatch");
static_assert(offsetof(EFCNEGMKHMH, NOKJFPPOHKM) == 0x18, "EFCNEGMKHMH.NOKJFPPOHKM offset mismatch");
static_assert(offsetof(EFCNEGMKHMH, JDPGFIBLFOP) == 0x20, "EFCNEGMKHMH.JDPGFIBLFOP offset mismatch");
UNITYSDK_DIAG_POP
