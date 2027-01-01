#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLPEALMPJBL_CTOR_OFFSET UNITYSDK_OFFSET(0xC484B30)
#define KLPEALMPJBL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC484CA0)
#define KLPEALMPJBL_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC484C60)

namespace offsets {
struct KLPEALMPJBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82092u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBBMBOMFIGF = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uint32_t kStatic_DAAKOJMCPOJ = 0x42C80u;
    static constexpr ::std::uint32_t kStatic_NHPMFOEICCO = 0x42C88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC484B30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC484CA0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC484C60u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLPEALMPJBL_TypeDefinitionIndex = 82092u;
#pragma pack(push, 1)
class KLPEALMPJBL : public ::Il2CppObject {
public:
    ::Il2CppObject* MBBMBOMFIGF; // 0x10
    ::HDIAALCMDNG* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_DAAKOJMCPOJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KLPEALMPJBL_TypeDefinitionIndex, 0x42C80u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NHPMFOEICCO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KLPEALMPJBL_TypeDefinitionIndex, 0x42C88u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC484B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPEALMPJBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPEALMPJBL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC484CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPEALMPJBL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPEALMPJBL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC484C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPEALMPJBL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPEALMPJBL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLPEALMPJBL) == 0x20, "KLPEALMPJBL size mismatch");
static_assert(offsetof(KLPEALMPJBL, MBBMBOMFIGF) == 0x10, "KLPEALMPJBL.MBBMBOMFIGF offset mismatch");
static_assert(offsetof(KLPEALMPJBL, EEFMDEHLLFI) == 0x18, "KLPEALMPJBL.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
