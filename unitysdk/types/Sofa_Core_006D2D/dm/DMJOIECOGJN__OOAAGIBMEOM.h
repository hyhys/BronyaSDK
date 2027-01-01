#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMJOIECOGJN_OOAAGIBMEOM_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFC530)
#define DMJOIECOGJN_OOAAGIBMEOM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DFF0F0)
#define DMJOIECOGJN_OOAAGIBMEOM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DFF010)

namespace offsets {
struct DMJOIECOGJN__OOAAGIBMEOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNGDDKMLMII = 0x10u;
    static constexpr ::std::size_t kField_MLFOJFCILOB = 0x18u;
    static constexpr ::std::uint32_t kStatic_COAHELMPGLI = 0x3A7F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DFC530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DFF0F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20DFF010u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMJOIECOGJN__OOAAGIBMEOM_TypeDefinitionIndex = 46047u;
#pragma pack(push, 1)
class DMJOIECOGJN__OOAAGIBMEOM : public ::Il2CppObject {
public:
    using FABIMPLBNHB = ::DMJOIECOGJN__OOAAGIBMEOM__FABIMPLBNHB;
    ::DMJOIECOGJN* JNGDDKMLMII; // 0x10
    ::System::Int32 MLFOJFCILOB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IDisposable** StaticGet_COAHELMPGLI() noexcept {
        return reinterpret_cast<::System::IDisposable**>(::Il2CppClass::GetStaticFieldFromIndex(DMJOIECOGJN__OOAAGIBMEOM_TypeDefinitionIndex, 0x3A7F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::DMJOIECOGJN*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DFC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DMJOIECOGJN* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_OOAAGIBMEOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMJOIECOGJN*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_OOAAGIBMEOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DFF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_OOAAGIBMEOM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_OOAAGIBMEOM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20DFF010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_OOAAGIBMEOM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_OOAAGIBMEOM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMJOIECOGJN__OOAAGIBMEOM) == 0x20, "DMJOIECOGJN__OOAAGIBMEOM size mismatch");
static_assert(offsetof(DMJOIECOGJN__OOAAGIBMEOM, JNGDDKMLMII) == 0x10, "DMJOIECOGJN__OOAAGIBMEOM.JNGDDKMLMII offset mismatch");
static_assert(offsetof(DMJOIECOGJN__OOAAGIBMEOM, MLFOJFCILOB) == 0x18, "DMJOIECOGJN__OOAAGIBMEOM.MLFOJFCILOB offset mismatch");
UNITYSDK_DIAG_POP
