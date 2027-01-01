#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APDMIIEDMLI__CBCAJHAHHNI.h"

#define IAJLELNJPEA_CTOR_OFFSET UNITYSDK_OFFSET(0x17903750)
#define IAJLELNJPEA_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0x17903590)
#define IAJLELNJPEA_MGFCPBINGNJ_OFFSET UNITYSDK_OFFSET(0x179036D0)
#define IAJLELNJPEA_FOKPGFJKKAJ_OFFSET UNITYSDK_OFFSET(0x17903710)

namespace offsets {
struct IAJLELNJPEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78412u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17903750u;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0x17903590u;
    static constexpr int kSlot_GIGJMNCIFMJ = 7;
    static constexpr ::std::uintptr_t kRva_MGFCPBINGNJ = 0x179036D0u;
    static constexpr int kSlot_MGFCPBINGNJ = 8;
    static constexpr ::std::uintptr_t kRva_FOKPGFJKKAJ = 0x17903710u;
    static constexpr int kSlot_FOKPGFJKKAJ = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAJLELNJPEA_TypeDefinitionIndex = 78412u;
#pragma pack(push, 1)
class IAJLELNJPEA : public ::APDMIIEDMLI__CBCAJHAHHNI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17903750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLELNJPEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLELNJPEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0x17903590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLELNJPEA_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLELNJPEA_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MGFCPBINGNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFCPBINGNJ { static constexpr ::std::uintptr_t rva = 0x179036D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MGFCPBINGNJ"; using Fn = Fn_MGFCPBINGNJ; };
    ::System::Void MGFCPBINGNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLELNJPEA_MGFCPBINGNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLELNJPEA_MGFCPBINGNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFCPBINGNJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FOKPGFJKKAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOKPGFJKKAJ { static constexpr ::std::uintptr_t rva = 0x17903710u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FOKPGFJKKAJ"; using Fn = Fn_FOKPGFJKKAJ; };
    ::System::Void FOKPGFJKKAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLELNJPEA_FOKPGFJKKAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLELNJPEA_FOKPGFJKKAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FOKPGFJKKAJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAJLELNJPEA) == 0x10, "IAJLELNJPEA size mismatch");
UNITYSDK_DIAG_POP
