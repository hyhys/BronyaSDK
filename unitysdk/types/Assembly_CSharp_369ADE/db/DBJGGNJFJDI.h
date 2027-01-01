#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define DBJGGNJFJDI_CTOR_OFFSET UNITYSDK_OFFSET(0xF8416C0)
#define DBJGGNJFJDI_HPCPFBKDDAL_OFFSET UNITYSDK_OFFSET(0xF8417D0)
#define DBJGGNJFJDI_FHKHOKLDGIC_OFFSET UNITYSDK_OFFSET(0xF841730)
#define DBJGGNJFJDI_HAFBDMJEGAG_OFFSET UNITYSDK_OFFSET(0xF841870)

namespace offsets {
struct DBJGGNJFJDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51489u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMNMJEKKIJP = 0x10u;
    static constexpr ::std::size_t kField_IOCBBJLGEAJ = 0x18u;
    static constexpr ::std::size_t kField_KHBCIBHMIOG = 0x20u;
    static constexpr ::std::size_t kField_BKIHBBGJAPK = 0x24u;
    static constexpr ::std::size_t kField_MDBPILHONEH = 0x2Cu;
    static constexpr ::std::size_t kField_LOFJANMAILC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8416C0u;
    static constexpr ::std::uintptr_t kRva_HPCPFBKDDAL = 0xF8417D0u;
    static constexpr ::std::uintptr_t kRva_FHKHOKLDGIC = 0xF841730u;
    static constexpr ::std::uintptr_t kRva_HAFBDMJEGAG = 0xF841870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBJGGNJFJDI_TypeDefinitionIndex = 51489u;
#pragma pack(push, 1)
class DBJGGNJFJDI : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* PMNMJEKKIJP; // 0x10
    ::System::String* IOCBBJLGEAJ; // 0x18
    ::System::Single KHBCIBHMIOG; // 0x20
    ::UnityEngine::Vector2 BKIHBBGJAPK; // 0x24
    ::System::Int32 MDBPILHONEH; // 0x2C
    ::System::Boolean LOFJANMAILC; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8416C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJGGNJFJDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJGGNJFJDI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPCPFBKDDAL = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HPCPFBKDDAL { static constexpr ::std::uintptr_t rva = 0xF8417D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPCPFBKDDAL"; using Fn = Fn_HPCPFBKDDAL; };
    ::System::Void HPCPFBKDDAL(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJGGNJFJDI_HPCPFBKDDAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJGGNJFJDI_HPCPFBKDDAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHKHOKLDGIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHKHOKLDGIC { static constexpr ::std::uintptr_t rva = 0xF841730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHKHOKLDGIC"; using Fn = Fn_FHKHOKLDGIC; };
    ::System::Void FHKHOKLDGIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJGGNJFJDI_FHKHOKLDGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJGGNJFJDI_FHKHOKLDGIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAFBDMJEGAG = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_HAFBDMJEGAG { static constexpr ::std::uintptr_t rva = 0xF841870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAFBDMJEGAG"; using Fn = Fn_HAFBDMJEGAG; };
    ::System::Int32 HAFBDMJEGAG(::Il2CppArray<::UnityEngine::GUILayoutOption*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJGGNJFJDI_HAFBDMJEGAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJGGNJFJDI_HAFBDMJEGAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBJGGNJFJDI) == 0x38, "DBJGGNJFJDI size mismatch");
static_assert(offsetof(DBJGGNJFJDI, PMNMJEKKIJP) == 0x10, "DBJGGNJFJDI.PMNMJEKKIJP offset mismatch");
static_assert(offsetof(DBJGGNJFJDI, IOCBBJLGEAJ) == 0x18, "DBJGGNJFJDI.IOCBBJLGEAJ offset mismatch");
static_assert(offsetof(DBJGGNJFJDI, KHBCIBHMIOG) == 0x20, "DBJGGNJFJDI.KHBCIBHMIOG offset mismatch");
static_assert(offsetof(DBJGGNJFJDI, BKIHBBGJAPK) == 0x24, "DBJGGNJFJDI.BKIHBBGJAPK offset mismatch");
static_assert(offsetof(DBJGGNJFJDI, MDBPILHONEH) == 0x2C, "DBJGGNJFJDI.MDBPILHONEH offset mismatch");
static_assert(offsetof(DBJGGNJFJDI, LOFJANMAILC) == 0x30, "DBJGGNJFJDI.LOFJANMAILC offset mismatch");
UNITYSDK_DIAG_POP
