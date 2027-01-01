#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMHNPEPMKAI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1709BB30)
#define AMHNPEPMKAI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1709BB70)
#define AMHNPEPMKAI_U_U_C_CREATE_B_1_0_OFFSET UNITYSDK_OFFSET(0x1709BB80)
#define AMHNPEPMKAI_U_U_C_CREATE_B_1_1_OFFSET UNITYSDK_OFFSET(0x1709BBA0)
#define AMHNPEPMKAI_U_U_C_CREATE_B_1_2_OFFSET UNITYSDK_OFFSET(0x1709BBD0)
#define AMHNPEPMKAI_U_U_C_SELECTCAROUSELPETS_B_4_0_OFFSET UNITYSDK_OFFSET(0x1709BC00)

namespace offsets {
struct AMHNPEPMKAI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78506u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x38780u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x38788u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x38790u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x38798u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x387A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1709BB30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1709BB70u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1_0 = 0x1709BB80u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1_1 = 0x1709BBA0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1_2 = 0x1709BBD0u;
    static constexpr ::std::uintptr_t kRva_u_u_SelectCarouselPets_b_u_4_0 = 0x1709BC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMHNPEPMKAI__u_u_c_TypeDefinitionIndex = 78506u;
#pragma pack(push, 1)
class AMHNPEPMKAI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AMHNPEPMKAI__u_u_c_TypeDefinitionIndex, 0x38780u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AMHNPEPMKAI__u_u_c_TypeDefinitionIndex, 0x38788u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AMHNPEPMKAI__u_u_c_TypeDefinitionIndex, 0x38790u));
    }
    [[nodiscard]] static ::AMHNPEPMKAI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AMHNPEPMKAI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AMHNPEPMKAI__u_u_c_TypeDefinitionIndex, 0x38798u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AMHNPEPMKAI__u_u_c_TypeDefinitionIndex, 0x387A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1709BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1709BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_1_0 = ::System::UInt32 (*)(void*, ::DFJBJEENEBN*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1709BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1_0"; using Fn = Fn_m_Create_b_u_1_0; };
    ::System::UInt32 m_Create_b_u_1_0(::DFJBJEENEBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_U_U_C_CREATE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::DFJBJEENEBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_U_U_C_CREATE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_1_1 = ::Il2CppObject* (*)(void*, ::DFJBJEENEBN*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0x1709BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1_1"; using Fn = Fn_m_Create_b_u_1_1; };
    ::Il2CppObject* m_Create_b_u_1_1(::DFJBJEENEBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_U_U_C_CREATE_B_1_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DFJBJEENEBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_U_U_C_CREATE_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_1_2 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0x1709BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1_2"; using Fn = Fn_m_Create_b_u_1_2; };
    ::Il2CppObject* m_Create_b_u_1_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_U_U_C_CREATE_B_1_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_U_U_C_CREATE_B_1_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SelectCarouselPets_b_u_4_0 = ::System::Int32 (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_u_u_SelectCarouselPets_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1709BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SelectCarouselPets>b__4_0"; using Fn = Fn_u_u_SelectCarouselPets_b_u_4_0; };
    ::System::Int32 u_u_SelectCarouselPets_b_u_4_0(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, ::RPG::Client::Pet::BlindBox::IBlindBoxPet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_U_U_C_SELECTCAROUSELPETS_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_U_U_C_SELECTCAROUSELPETS_B_4_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMHNPEPMKAI__u_u_c) == 0x10, "AMHNPEPMKAI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
