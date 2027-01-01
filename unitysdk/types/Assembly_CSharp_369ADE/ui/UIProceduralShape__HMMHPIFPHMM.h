#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_CTOR_OFFSET UNITYSDK_OFFSET(0xF89EBB0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EFNLCKMIGEJ_OFFSET UNITYSDK_OFFSET(0xF89D5C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xF89A940)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xF89A5F0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EQUALS_OFFSET UNITYSDK_OFFSET(0xF89DC50)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF89F370)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF89F3E0)

namespace RPG::Client {
namespace offsets {
struct UIProceduralShape__HMMHPIFPHMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76008u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJFJKINCMHN = 0x10u;
    static constexpr ::std::size_t kField_EOPEGKLDLLK = 0x18u;
    static constexpr ::std::size_t kField_IDAJPPDCCOJ = 0x20u;
    static constexpr ::std::size_t kField_IMECKJOHAMM = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF89EBB0u;
    static constexpr ::std::uintptr_t kRva_EFNLCKMIGEJ = 0xF89D5C0u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xF89A940u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xF89A5F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF89DC50u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF89F370u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF89F3E0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIProceduralShape__HMMHPIFPHMM_TypeDefinitionIndex = 76008u;
#pragma pack(push, 1)
class UIProceduralShape__HMMHPIFPHMM : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector4>* CJFJKINCMHN; // 0x10
    ::Il2CppArray<::System::Single>* EOPEGKLDLLK; // 0x18
    ::System::Int32 IDAJPPDCCOJ; // 0x20
    ::System::Int32 IMECKJOHAMM; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF89EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFNLCKMIGEJ = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_EFNLCKMIGEJ { static constexpr ::std::uintptr_t rva = 0xF89D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNLCKMIGEJ"; using Fn = Fn_EFNLCKMIGEJ; };
    ::System::Void EFNLCKMIGEJ(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EFNLCKMIGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EFNLCKMIGEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::RPG::Client::UIProceduralShape__HMMHPIFPHMM* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xF89A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::RPG::Client::UIProceduralShape__HMMHPIFPHMM* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIProceduralShape__HMMHPIFPHMM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xF89A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::UIProceduralShape__HMMHPIFPHMM*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF89DC50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::UIProceduralShape__HMMHPIFPHMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIProceduralShape__HMMHPIFPHMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::UIProceduralShape__HMMHPIFPHMM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF89F370u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF89F3E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIProceduralShape__HMMHPIFPHMM) == 0x28, "UIProceduralShape__HMMHPIFPHMM size mismatch");
static_assert(offsetof(UIProceduralShape__HMMHPIFPHMM, CJFJKINCMHN) == 0x10, "UIProceduralShape__HMMHPIFPHMM.CJFJKINCMHN offset mismatch");
static_assert(offsetof(UIProceduralShape__HMMHPIFPHMM, EOPEGKLDLLK) == 0x18, "UIProceduralShape__HMMHPIFPHMM.EOPEGKLDLLK offset mismatch");
static_assert(offsetof(UIProceduralShape__HMMHPIFPHMM, IDAJPPDCCOJ) == 0x20, "UIProceduralShape__HMMHPIFPHMM.IDAJPPDCCOJ offset mismatch");
static_assert(offsetof(UIProceduralShape__HMMHPIFPHMM, IMECKJOHAMM) == 0x24, "UIProceduralShape__HMMHPIFPHMM.IMECKJOHAMM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
