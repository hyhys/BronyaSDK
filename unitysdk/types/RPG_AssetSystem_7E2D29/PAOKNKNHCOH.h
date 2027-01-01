#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAOKNKNHCOH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E496100)
#define PAOKNKNHCOH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E496110)

namespace offsets {
struct PAOKNKNHCOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43041u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EGNGCIHDIML = 0x11F10u;
    static constexpr ::std::uint32_t kStatic_JOEJOKPDDCK = 0x11F14u;
    static constexpr ::std::uint32_t kStatic_EILHEEEAHLE = 0x11F18u;
    static constexpr ::std::uint32_t kStatic_DBFCABHLDMN = 0x11F1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E496100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E496110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAOKNKNHCOH_TypeDefinitionIndex = 43041u;
#pragma pack(push, 1)
class PAOKNKNHCOH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_EGNGCIHDIML() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PAOKNKNHCOH_TypeDefinitionIndex, 0x11F10u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_JOEJOKPDDCK() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PAOKNKNHCOH_TypeDefinitionIndex, 0x11F14u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_EILHEEEAHLE() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PAOKNKNHCOH_TypeDefinitionIndex, 0x11F18u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_DBFCABHLDMN() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PAOKNKNHCOH_TypeDefinitionIndex, 0x11F1Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E496100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOKNKNHCOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOKNKNHCOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E496110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOKNKNHCOH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOKNKNHCOH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAOKNKNHCOH) == 0x10, "PAOKNKNHCOH size mismatch");
UNITYSDK_DIAG_POP
