#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHPKOCFKKEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B8CC0)
#define LHPKOCFKKEB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6B8D50)
#define LHPKOCFKKEB_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xC6B8C90)
#define LHPKOCFKKEB_ISVALID_OFFSET UNITYSDK_OFFSET(0xC6B8CD0)
#define LHPKOCFKKEB_CLONE_OFFSET UNITYSDK_OFFSET(0xC6B8D10)

namespace offsets {
struct LHPKOCFKKEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78558u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x69EF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B8CC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC6B8D50u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xC6B8C90u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xC6B8CD0u;
    static constexpr int kSlot_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xC6B8D10u;
    static constexpr int kSlot_Clone = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHPKOCFKKEB_TypeDefinitionIndex = 78558u;
#pragma pack(push, 1)
class LHPKOCFKKEB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LHPKOCFKKEB** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::LHPKOCFKKEB**>(::Il2CppClass::GetStaticFieldFromIndex(LHPKOCFKKEB_TypeDefinitionIndex, 0x69EF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPKOCFKKEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPKOCFKKEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC6B8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPKOCFKKEB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPKOCFKKEB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::LHPKOCFKKEB* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xC6B8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::LHPKOCFKKEB* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPKOCFKKEB_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LHPKOCFKKEB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPKOCFKKEB_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xC6B8CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPKOCFKKEB_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPKOCFKKEB_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clone = ::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xC6B8D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::Billboard::IBillboardTypeData* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPKOCFKKEB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPKOCFKKEB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Billboard::IBillboardTypeData* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Billboard::IBillboardTypeData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHPKOCFKKEB) == 0x10, "LHPKOCFKKEB size mismatch");
UNITYSDK_DIAG_POP
