#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define MGLOKMFANDD_CTOR_OFFSET UNITYSDK_OFFSET(0xC963820)
#define MGLOKMFANDD_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC963830)
#define MGLOKMFANDD_EEBFMFBOIHN_OFFSET UNITYSDK_OFFSET(0xC963900)

namespace offsets {
struct MGLOKMFANDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62816u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBMHCIDGGLF = 0x18u;
    static constexpr ::std::size_t kField_MOMHJEFJDOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC963820u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC963830u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_EEBFMFBOIHN = 0xC963900u;
    static constexpr int kSlot_EEBFMFBOIHN = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGLOKMFANDD_TypeDefinitionIndex = 62816u;
#pragma pack(push, 1)
class MGLOKMFANDD : public ::EFNJLACKEDH {
public:
    ::EEKIILDAMOL* DBMHCIDGGLF; // 0x18
    ::System::UInt32 MOMHJEFJDOF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::EEKIILDAMOL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC963820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::System::UInt32 a2, ::EEKIILDAMOL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGLOKMFANDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::EEKIILDAMOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGLOKMFANDD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC963830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGLOKMFANDD_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGLOKMFANDD_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EEBFMFBOIHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEBFMFBOIHN { static constexpr ::std::uintptr_t rva = 0xC963900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EEBFMFBOIHN"; using Fn = Fn_EEBFMFBOIHN; };
    ::System::Void EEBFMFBOIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGLOKMFANDD_EEBFMFBOIHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGLOKMFANDD_EEBFMFBOIHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EEBFMFBOIHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGLOKMFANDD) == 0x28, "MGLOKMFANDD size mismatch");
static_assert(offsetof(MGLOKMFANDD, DBMHCIDGGLF) == 0x18, "MGLOKMFANDD.DBMHCIDGGLF offset mismatch");
static_assert(offsetof(MGLOKMFANDD, MOMHJEFJDOF) == 0x20, "MGLOKMFANDD.MOMHJEFJDOF offset mismatch");
UNITYSDK_DIAG_POP
