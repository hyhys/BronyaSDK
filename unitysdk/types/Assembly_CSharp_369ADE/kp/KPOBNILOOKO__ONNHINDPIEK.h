#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPOBNILOOKO_ONNHINDPIEK_CTOR_OFFSET UNITYSDK_OFFSET(0xC5934D0)
#define KPOBNILOOKO_ONNHINDPIEK_CLEAR_OFFSET UNITYSDK_OFFSET(0xC593370)
#define KPOBNILOOKO_ONNHINDPIEK_COMPARETO_OFFSET UNITYSDK_OFFSET(0xC593420)

namespace offsets {
struct KPOBNILOOKO__ONNHINDPIEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76690u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x10u;
    static constexpr ::std::size_t kField_FOMONIPLALG = 0x18u;
    static constexpr ::std::size_t kField_CPKHMNHOAGJ = 0x20u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x28u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5934D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC593370u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xC593420u;
    static constexpr int kSlot_CompareTo = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPOBNILOOKO__ONNHINDPIEK_TypeDefinitionIndex = 76690u;
#pragma pack(push, 1)
class KPOBNILOOKO__ONNHINDPIEK : public ::Il2CppObject {
public:
    ::System::String* OENAMINOLLF; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* FOMONIPLALG; // 0x18
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CPKHMNHOAGJ; // 0x20
    ::System::Int32 NALMBOOCCIN; // 0x28
    ::System::Single IEHPFADHJFD; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5934D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOBNILOOKO_ONNHINDPIEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOBNILOOKO_ONNHINDPIEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC593370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOBNILOOKO_ONNHINDPIEK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOBNILOOKO_ONNHINDPIEK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::KPOBNILOOKO__ONNHINDPIEK*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xC593420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::KPOBNILOOKO__ONNHINDPIEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOBNILOOKO_ONNHINDPIEK_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KPOBNILOOKO__ONNHINDPIEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOBNILOOKO_ONNHINDPIEK_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::KPOBNILOOKO__ONNHINDPIEK* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPOBNILOOKO__ONNHINDPIEK) == 0x30, "KPOBNILOOKO__ONNHINDPIEK size mismatch");
static_assert(offsetof(KPOBNILOOKO__ONNHINDPIEK, OENAMINOLLF) == 0x10, "KPOBNILOOKO__ONNHINDPIEK.OENAMINOLLF offset mismatch");
static_assert(offsetof(KPOBNILOOKO__ONNHINDPIEK, FOMONIPLALG) == 0x18, "KPOBNILOOKO__ONNHINDPIEK.FOMONIPLALG offset mismatch");
static_assert(offsetof(KPOBNILOOKO__ONNHINDPIEK, CPKHMNHOAGJ) == 0x20, "KPOBNILOOKO__ONNHINDPIEK.CPKHMNHOAGJ offset mismatch");
static_assert(offsetof(KPOBNILOOKO__ONNHINDPIEK, NALMBOOCCIN) == 0x28, "KPOBNILOOKO__ONNHINDPIEK.NALMBOOCCIN offset mismatch");
static_assert(offsetof(KPOBNILOOKO__ONNHINDPIEK, IEHPFADHJFD) == 0x2C, "KPOBNILOOKO__ONNHINDPIEK.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
