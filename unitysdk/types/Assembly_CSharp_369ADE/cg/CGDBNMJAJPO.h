#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGDBNMJAJPO_CTOR_OFFSET UNITYSDK_OFFSET(0xE025E30)
#define CGDBNMJAJPO_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xE025EB0)
#define CGDBNMJAJPO_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xE025F90)
#define CGDBNMJAJPO_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xE026070)
#define CGDBNMJAJPO_GOFNOAADDKI_OFFSET UNITYSDK_OFFSET(0xE026180)
#define CGDBNMJAJPO_FDMALMIGBJF_OFFSET UNITYSDK_OFFSET(0xE026280)

namespace offsets {
struct CGDBNMJAJPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87820u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNGDDKMLMII = 0x10u;
    static constexpr ::std::size_t kField_GNPEBFHAHMK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE025E30u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xE025EB0u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0xE025F90u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xE026070u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr ::std::uintptr_t kRva_GOFNOAADDKI = 0xE026180u;
    static constexpr ::std::uintptr_t kRva_FDMALMIGBJF = 0xE026280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGDBNMJAJPO_TypeDefinitionIndex = 87820u;
#pragma pack(push, 1)
class CGDBNMJAJPO : public ::Il2CppObject {
public:
    ::MCIIACPKFGB* JNGDDKMLMII; // 0x10
    ::System::Boolean GNPEBFHAHMK; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCIIACPKFGB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE025E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCIIACPKFGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDBNMJAJPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCIIACPKFGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDBNMJAJPO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xE025EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDBNMJAJPO_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDBNMJAJPO_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0xE025F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    ::System::Void GNCJAGHKEPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDBNMJAJPO_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDBNMJAJPO_GNCJAGHKEPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::String* (*)(void*, ::RPG::GameCore::TutorialDynamicParamBase*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xE026070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::String* KFGJEKJHIMB(::RPG::GameCore::TutorialDynamicParamBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDBNMJAJPO_KFGJEKJHIMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::TutorialDynamicParamBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDBNMJAJPO_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_KFGJEKJHIMB(::RPG::GameCore::TutorialDynamicParamBase* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GOFNOAADDKI = ::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GOFNOAADDKI { static constexpr ::std::uintptr_t rva = 0xE026180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOFNOAADDKI"; using Fn = Fn_GOFNOAADDKI; };
    ::System::String* GOFNOAADDKI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDBNMJAJPO_GOFNOAADDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDBNMJAJPO_GOFNOAADDKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FDMALMIGBJF = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FDMALMIGBJF { static constexpr ::std::uintptr_t rva = 0xE026280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDMALMIGBJF"; using Fn = Fn_FDMALMIGBJF; };
    ::System::String* FDMALMIGBJF(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDBNMJAJPO_FDMALMIGBJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDBNMJAJPO_FDMALMIGBJF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGDBNMJAJPO) == 0x20, "CGDBNMJAJPO size mismatch");
static_assert(offsetof(CGDBNMJAJPO, JNGDDKMLMII) == 0x10, "CGDBNMJAJPO.JNGDDKMLMII offset mismatch");
static_assert(offsetof(CGDBNMJAJPO, GNPEBFHAHMK) == 0x18, "CGDBNMJAJPO.GNPEBFHAHMK offset mismatch");
UNITYSDK_DIAG_POP
