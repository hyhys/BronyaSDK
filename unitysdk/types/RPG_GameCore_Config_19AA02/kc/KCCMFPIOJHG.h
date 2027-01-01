#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CommonIndexKey.h"

#define KCCMFPIOJHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0E14E0)
#define KCCMFPIOJHG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F0E14F0)
#define KCCMFPIOJHG_EQUALS_OFFSET UNITYSDK_OFFSET(0x1F0E14C0)
#define KCCMFPIOJHG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1F0E14D0)

namespace offsets {
struct KCCMFPIOJHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11135u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JCLEAFEOFAL = 0x18F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0E14E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F0E14F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1F0E14C0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1F0E14D0u;
    static constexpr int kSlot_GetHashCode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCCMFPIOJHG_TypeDefinitionIndex = 11135u;
#pragma pack(push, 1)
class KCCMFPIOJHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KCCMFPIOJHG** StaticGet_JCLEAFEOFAL() noexcept {
        return reinterpret_cast<::KCCMFPIOJHG**>(::Il2CppClass::GetStaticFieldFromIndex(KCCMFPIOJHG_TypeDefinitionIndex, 0x18F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0E14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCMFPIOJHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCMFPIOJHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F0E14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCMFPIOJHG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCMFPIOJHG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CommonIndexKey, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1F0E14C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::GameCore::CommonIndexKey a1, ::RPG::GameCore::CommonIndexKey a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCMFPIOJHG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CommonIndexKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCMFPIOJHG_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::GameCore::CommonIndexKey a1, ::RPG::GameCore::CommonIndexKey a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::RPG::GameCore::CommonIndexKey, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1F0E14D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::RPG::GameCore::CommonIndexKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCMFPIOJHG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::CommonIndexKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCMFPIOJHG_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::RPG::GameCore::CommonIndexKey a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCCMFPIOJHG) == 0x10, "KCCMFPIOJHG size mismatch");
UNITYSDK_DIAG_POP
