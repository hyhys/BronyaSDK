#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODONDKGHHBI_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC5630)
#define ODONDKGHHBI_CBHGELFFLKG_OFFSET UNITYSDK_OFFSET(0xCEC55C0)

namespace offsets {
struct ODONDKGHHBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85754u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC5630u;
    static constexpr ::std::uintptr_t kRva_CBHGELFFLKG = 0xCEC55C0u;
    static constexpr int kSlot_CBHGELFFLKG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODONDKGHHBI_TypeDefinitionIndex = 85754u;
#pragma pack(push, 1)
class ODONDKGHHBI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODONDKGHHBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODONDKGHHBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBHGELFFLKG = ::RPG::GameCore::ExtraEffectRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CBHGELFFLKG { static constexpr ::std::uintptr_t rva = 0xCEC55C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CBHGELFFLKG"; using Fn = Fn_CBHGELFFLKG; };
    ::RPG::GameCore::ExtraEffectRow* CBHGELFFLKG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODONDKGHHBI_CBHGELFFLKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExtraEffectRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODONDKGHHBI_CBHGELFFLKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::ExtraEffectRow* CallVirtual_CBHGELFFLKG(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ExtraEffectRow*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODONDKGHHBI) == 0x10, "ODONDKGHHBI size mismatch");
UNITYSDK_DIAG_POP
