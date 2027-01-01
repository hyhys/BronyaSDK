#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define NIFIPACDMEF_CTOR_OFFSET UNITYSDK_OFFSET(0xCC78460)
#define NIFIPACDMEF_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCC78480)
#define NIFIPACDMEF_MGJLINFADJK_OFFSET UNITYSDK_OFFSET(0xCC78860)
#define NIFIPACDMEF_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xCC788A0)

namespace offsets {
struct NIFIPACDMEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62807u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x18u;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x20u;
    static constexpr ::std::size_t kField_JDPGFIBLFOP = 0x28u;
    static constexpr ::std::size_t kField_MPIMEEAIELI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC78460u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCC78480u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_MGJLINFADJK = 0xCC78860u;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0xCC788A0u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIFIPACDMEF_TypeDefinitionIndex = 62807u;
#pragma pack(push, 1)
class NIFIPACDMEF : public ::EFNJLACKEDH {
public:
    ::GLPPDCIBMIH* HKJLKMCDMGB; // 0x18
    ::GLPPDCIBMIH* IBLBKLNHKLL; // 0x20
    ::System::Boolean JDPGFIBLFOP; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 MPIMEEAIELI; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::GLPPDCIBMIH*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC78460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::System::UInt32 a2, ::GLPPDCIBMIH* a3, ::GLPPDCIBMIH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFIPACDMEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::GLPPDCIBMIH*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFIPACDMEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCC78480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFIPACDMEF_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFIPACDMEF_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MGJLINFADJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGJLINFADJK { static constexpr ::std::uintptr_t rva = 0xCC78860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGJLINFADJK"; using Fn = Fn_MGJLINFADJK; };
    ::System::Void MGJLINFADJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFIPACDMEF_MGJLINFADJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFIPACDMEF_MGJLINFADJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0xCC788A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFIPACDMEF_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFIPACDMEF_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIFIPACDMEF) == 0x30, "NIFIPACDMEF size mismatch");
static_assert(offsetof(NIFIPACDMEF, HKJLKMCDMGB) == 0x18, "NIFIPACDMEF.HKJLKMCDMGB offset mismatch");
static_assert(offsetof(NIFIPACDMEF, IBLBKLNHKLL) == 0x20, "NIFIPACDMEF.IBLBKLNHKLL offset mismatch");
static_assert(offsetof(NIFIPACDMEF, JDPGFIBLFOP) == 0x28, "NIFIPACDMEF.JDPGFIBLFOP offset mismatch");
static_assert(offsetof(NIFIPACDMEF, MPIMEEAIELI) == 0x2C, "NIFIPACDMEF.MPIMEEAIELI offset mismatch");
UNITYSDK_DIAG_POP
