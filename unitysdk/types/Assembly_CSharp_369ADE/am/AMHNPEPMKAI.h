#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxPetType.h"

#define AMHNPEPMKAI_CTOR_OFFSET UNITYSDK_OFFSET(0x170998C0)
#define AMHNPEPMKAI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17099910)
#define AMHNPEPMKAI_JCCLKHNHNIF_OFFSET UNITYSDK_OFFSET(0x1709AFB0)
#define AMHNPEPMKAI_FNMDMCAOHCJ_OFFSET UNITYSDK_OFFSET(0x1709A9F0)
#define AMHNPEPMKAI_IIOAEKJHBOJ_OFFSET UNITYSDK_OFFSET(0x1709B1F0)
#define AMHNPEPMKAI_IBHHOENIEPP_OFFSET UNITYSDK_OFFSET(0x1709BA50)
#define AMHNPEPMKAI_ALAAELOIOKM_OFFSET UNITYSDK_OFFSET(0x1709A8C0)
#define AMHNPEPMKAI_GBNDBFJAFLE_OFFSET UNITYSDK_OFFSET(0x1709B0A0)
#define AMHNPEPMKAI_CREATE_B_1_3_OFFSET UNITYSDK_OFFSET(0x1709BB00)

namespace offsets {
struct AMHNPEPMKAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78504u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAOJEPCGCFO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170998C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17099910u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_JCCLKHNHNIF = 0x1709AFB0u;
    static constexpr ::std::uintptr_t kRva_FNMDMCAOHCJ = 0x1709A9F0u;
    static constexpr ::std::uintptr_t kRva_IIOAEKJHBOJ = 0x1709B1F0u;
    static constexpr ::std::uintptr_t kRva_IBHHOENIEPP = 0x1709BA50u;
    static constexpr ::std::uintptr_t kRva_ALAAELOIOKM = 0x1709A8C0u;
    static constexpr ::std::uintptr_t kRva_GBNDBFJAFLE = 0x1709B0A0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1_3 = 0x1709BB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMHNPEPMKAI_TypeDefinitionIndex = 78504u;
#pragma pack(push, 1)
class AMHNPEPMKAI : public ::Il2CppObject {
public:
    using u_u_O = ::AMHNPEPMKAI__u_u_O;
    using u_u_c = ::AMHNPEPMKAI__u_u_c;
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetRepository* OAOJEPCGCFO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetRepository*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170998C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Pet::BlindBox::IBlindBoxPetRepository* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::BlindBox::Pool::IPoolContents* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17099910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::BlindBox::Pool::IPoolContents* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::IPoolContents* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Pool::IPoolContents* CallVirtual_BPLPBPMEODA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Pool::IPoolContents*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JCCLKHNHNIF = ::System::Void (*)(::RPG::Client::BlindBox::Pool::IPoolContentEntry460**, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCCLKHNHNIF { static constexpr ::std::uintptr_t rva = 0x1709AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCCLKHNHNIF"; using Fn = Fn_JCCLKHNHNIF; };
    static ::System::Void JCCLKHNHNIF(::RPG::Client::BlindBox::Pool::IPoolContentEntry460** a1, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* a2, ::System::String* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_JCCLKHNHNIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BlindBox::Pool::IPoolContentEntry460**, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_JCCLKHNHNIF_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FNMDMCAOHCJ = ::RPG::Client::BlindBox::Pool::PoolContentEntry460* (*)(::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_FNMDMCAOHCJ { static constexpr ::std::uintptr_t rva = 0x1709A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNMDMCAOHCJ"; using Fn = Fn_FNMDMCAOHCJ; };
    static ::RPG::Client::BlindBox::Pool::PoolContentEntry460* FNMDMCAOHCJ(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::System::Boolean* a4, ::System::Boolean* a5, ::System::Boolean* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_FNMDMCAOHCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::PoolContentEntry460* (*)(::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_FNMDMCAOHCJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IIOAEKJHBOJ = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IIOAEKJHBOJ { static constexpr ::std::uintptr_t rva = 0x1709B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIOAEKJHBOJ"; using Fn = Fn_IIOAEKJHBOJ; };
    static ::Il2CppObject* IIOAEKJHBOJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_IIOAEKJHBOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_IIOAEKJHBOJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBHHOENIEPP = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*);
    struct Hook_IBHHOENIEPP { static constexpr ::std::uintptr_t rva = 0x1709BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBHHOENIEPP"; using Fn = Fn_IBHHOENIEPP; };
    static ::System::Boolean IBHHOENIEPP(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_IBHHOENIEPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_IBHHOENIEPP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ALAAELOIOKM = ::BEGLIKEGPOC* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ALAAELOIOKM { static constexpr ::std::uintptr_t rva = 0x1709A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALAAELOIOKM"; using Fn = Fn_ALAAELOIOKM; };
    static ::BEGLIKEGPOC* ALAAELOIOKM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_ALAAELOIOKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEGLIKEGPOC* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_ALAAELOIOKM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GBNDBFJAFLE = ::IFNGPCPEKCB* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GBNDBFJAFLE { static constexpr ::std::uintptr_t rva = 0x1709B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBNDBFJAFLE"; using Fn = Fn_GBNDBFJAFLE; };
    static ::IFNGPCPEKCB* GBNDBFJAFLE(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_GBNDBFJAFLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFNGPCPEKCB* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_GBNDBFJAFLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Create_b_u_1_3 = ::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1_3 { static constexpr ::std::uintptr_t rva = 0x1709BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1_3"; using Fn = Fn_m_Create_b_u_1_3; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* m_Create_b_u_1_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHNPEPMKAI_CREATE_B_1_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHNPEPMKAI_CREATE_B_1_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMHNPEPMKAI) == 0x18, "AMHNPEPMKAI size mismatch");
static_assert(offsetof(AMHNPEPMKAI, OAOJEPCGCFO) == 0x10, "AMHNPEPMKAI.OAOJEPCGCFO offset mismatch");
UNITYSDK_DIAG_POP
