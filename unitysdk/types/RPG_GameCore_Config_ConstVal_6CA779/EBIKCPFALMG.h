#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBIKCPFALMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC9E200)
#define EBIKCPFALMG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC9E210)
#define EBIKCPFALMG_FMMGNFDCMCN_OFFSET UNITYSDK_OFFSET(0x1EC9E150)
#define EBIKCPFALMG_DCCACKNOBKM_OFFSET UNITYSDK_OFFSET(0x1EC9E1C0)

namespace offsets {
struct EBIKCPFALMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45675u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x10D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC9E200u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC9E210u;
    static constexpr ::std::uintptr_t kRva_FMMGNFDCMCN = 0x1EC9E150u;
    static constexpr int kSlot_FMMGNFDCMCN = 4;
    static constexpr ::std::uintptr_t kRva_DCCACKNOBKM = 0x1EC9E1C0u;
    static constexpr int kSlot_DCCACKNOBKM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBIKCPFALMG_TypeDefinitionIndex = 45675u;
#pragma pack(push, 1)
class EBIKCPFALMG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JPMCBFLFDIL** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::JPMCBFLFDIL**>(::Il2CppClass::GetStaticFieldFromIndex(EBIKCPFALMG_TypeDefinitionIndex, 0x10D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC9E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKCPFALMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKCPFALMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC9E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKCPFALMG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKCPFALMG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FMMGNFDCMCN = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::DynamicValue**, const ::MethodInfo*);
    struct Hook_FMMGNFDCMCN { static constexpr ::std::uintptr_t rva = 0x1EC9E150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FMMGNFDCMCN"; using Fn = Fn_FMMGNFDCMCN; };
    ::System::Boolean FMMGNFDCMCN(::System::String* a1, ::RPG::GameCore::DynamicValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKCPFALMG_FMMGNFDCMCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::DynamicValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKCPFALMG_FMMGNFDCMCN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FMMGNFDCMCN(::System::String* a1, ::RPG::GameCore::DynamicValue** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_DCCACKNOBKM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DCCACKNOBKM { static constexpr ::std::uintptr_t rva = 0x1EC9E1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DCCACKNOBKM"; using Fn = Fn_DCCACKNOBKM; };
    ::System::String* DCCACKNOBKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKCPFALMG_DCCACKNOBKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKCPFALMG_DCCACKNOBKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_DCCACKNOBKM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBIKCPFALMG) == 0x10, "EBIKCPFALMG size mismatch");
UNITYSDK_DIAG_POP
