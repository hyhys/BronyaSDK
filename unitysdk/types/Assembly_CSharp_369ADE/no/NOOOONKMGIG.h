#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jc/JCHBFEIOIHA.h"

#define NOOOONKMGIG_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA6C70)
#define NOOOONKMGIG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCDA6B60)
#define NOOOONKMGIG_CNKLGPEIBGI_OFFSET UNITYSDK_OFFSET(0xCDA6D00)
#define NOOOONKMGIG_EPJPICKMJLF_OFFSET UNITYSDK_OFFSET(0xCDA6F00)

namespace offsets {
struct NOOOONKMGIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79115u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::size_t kField_JABLOGLPLOP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDA6C70u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCDA6B60u;
    static constexpr ::std::uintptr_t kRva_CNKLGPEIBGI = 0xCDA6D00u;
    static constexpr int kSlot_CNKLGPEIBGI = 5;
    static constexpr ::std::uintptr_t kRva_EPJPICKMJLF = 0xCDA6F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOOOONKMGIG_TypeDefinitionIndex = 79115u;
#pragma pack(push, 1)
class NOOOONKMGIG : public ::JCHBFEIOIHA {
public:
    ::RPG::GameCore::HipplenIncidentCommitConfig* IGHAHBNLIJA; // 0x30
    ::System::Boolean JABLOGLPLOP; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::HipplenIncidentCommitConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDA6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::HipplenIncidentCommitConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOOONKMGIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenIncidentCommitConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOOONKMGIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NOOOONKMGIG* (*)(::RPG::GameCore::HipplenIncidentCommitConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCDA6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NOOOONKMGIG* BPLPBPMEODA(::RPG::GameCore::HipplenIncidentCommitConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOOONKMGIG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOOOONKMGIG* (*)(::RPG::GameCore::HipplenIncidentCommitConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOOONKMGIG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CNKLGPEIBGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNKLGPEIBGI { static constexpr ::std::uintptr_t rva = 0xCDA6D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CNKLGPEIBGI"; using Fn = Fn_CNKLGPEIBGI; };
    ::System::Void CNKLGPEIBGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOOONKMGIG_CNKLGPEIBGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOOONKMGIG_CNKLGPEIBGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CNKLGPEIBGI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EPJPICKMJLF = ::System::Void (*)(void*, ::HBPBHGILAMK*, const ::MethodInfo*);
    struct Hook_EPJPICKMJLF { static constexpr ::std::uintptr_t rva = 0xCDA6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPJPICKMJLF"; using Fn = Fn_EPJPICKMJLF; };
    ::System::Void EPJPICKMJLF(::HBPBHGILAMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOOONKMGIG_EPJPICKMJLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBPBHGILAMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOOONKMGIG_EPJPICKMJLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOOOONKMGIG) == 0x40, "NOOOONKMGIG size mismatch");
static_assert(offsetof(NOOOONKMGIG, IGHAHBNLIJA) == 0x30, "NOOOONKMGIG.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(NOOOONKMGIG, JABLOGLPLOP) == 0x38, "NOOOONKMGIG.JABLOGLPLOP offset mismatch");
UNITYSDK_DIAG_POP
