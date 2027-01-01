#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIAdaptState.h"

#define LNDHLHALKAK_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A51C0)
#define LNDHLHALKAK_KMDGFGPPDCK_OFFSET UNITYSDK_OFFSET(0xC7A49E0)
#define LNDHLHALKAK_EHLMLDMHCME_OFFSET UNITYSDK_OFFSET(0xC7A51E0)
#define LNDHLHALKAK_CPJFFHLIIHA_OFFSET UNITYSDK_OFFSET(0xC7A52E0)
#define LNDHLHALKAK_FOGIEMDMHFJ_OFFSET UNITYSDK_OFFSET(0xC7A53B0)
#define LNDHLHALKAK_HNNEMHEKNDB_OFFSET UNITYSDK_OFFSET(0xC7A5430)
#define LNDHLHALKAK_EOBFFMDNFAI_OFFSET UNITYSDK_OFFSET(0xC7A5470)

namespace offsets {
struct LNDHLHALKAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62501u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOLMEDKMGND = 0x10u;
    static constexpr ::std::size_t kField_IEIJMJOAKNI = 0x18u;
    static constexpr ::std::size_t kField_IDCAKBLPFDD = 0x20u;
    static constexpr ::std::size_t kField_INHEHPJBGBF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A51C0u;
    static constexpr ::std::uintptr_t kRva_KMDGFGPPDCK = 0xC7A49E0u;
    static constexpr ::std::uintptr_t kRva_EHLMLDMHCME = 0xC7A51E0u;
    static constexpr ::std::uintptr_t kRva_CPJFFHLIIHA = 0xC7A52E0u;
    static constexpr ::std::uintptr_t kRva_FOGIEMDMHFJ = 0xC7A53B0u;
    static constexpr ::std::uintptr_t kRva_HNNEMHEKNDB = 0xC7A5430u;
    static constexpr ::std::uintptr_t kRva_EOBFFMDNFAI = 0xC7A5470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNDHLHALKAK_TypeDefinitionIndex = 62501u;
#pragma pack(push, 1)
class LNDHLHALKAK : public ::Il2CppObject {
public:
    ::System::String* KOLMEDKMGND; // 0x10
    ::UnityEngine::Transform* IEIJMJOAKNI; // 0x18
    ::UnityEngine::RectTransform* IDCAKBLPFDD; // 0x20
    ::RPG::Client::UIAdaptState INHEHPJBGBF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDHLHALKAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDHLHALKAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KMDGFGPPDCK = ::Il2CppList<::LNDHLHALKAK*>* (*)(::RPG::GameCore::UIOperationConfig*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KMDGFGPPDCK { static constexpr ::std::uintptr_t rva = 0xC7A49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMDGFGPPDCK"; using Fn = Fn_KMDGFGPPDCK; };
    static ::Il2CppList<::LNDHLHALKAK*>* KMDGFGPPDCK(::RPG::GameCore::UIOperationConfig* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDHLHALKAK_KMDGFGPPDCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LNDHLHALKAK*>* (*)(::RPG::GameCore::UIOperationConfig*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDHLHALKAK_KMDGFGPPDCK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EHLMLDMHCME = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EHLMLDMHCME { static constexpr ::std::uintptr_t rva = 0xC7A51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHLMLDMHCME"; using Fn = Fn_EHLMLDMHCME; };
    ::System::Void EHLMLDMHCME(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDHLHALKAK_EHLMLDMHCME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDHLHALKAK_EHLMLDMHCME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPJFFHLIIHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPJFFHLIIHA { static constexpr ::std::uintptr_t rva = 0xC7A52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJFFHLIIHA"; using Fn = Fn_CPJFFHLIIHA; };
    ::System::Void CPJFFHLIIHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDHLHALKAK_CPJFFHLIIHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDHLHALKAK_CPJFFHLIIHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOGIEMDMHFJ = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FOGIEMDMHFJ { static constexpr ::std::uintptr_t rva = 0xC7A53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGIEMDMHFJ"; using Fn = Fn_FOGIEMDMHFJ; };
    ::System::Boolean FOGIEMDMHFJ(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDHLHALKAK_FOGIEMDMHFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDHLHALKAK_FOGIEMDMHFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNNEMHEKNDB = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_HNNEMHEKNDB { static constexpr ::std::uintptr_t rva = 0xC7A5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNNEMHEKNDB"; using Fn = Fn_HNNEMHEKNDB; };
    ::UnityEngine::Transform* HNNEMHEKNDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDHLHALKAK_HNNEMHEKNDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDHLHALKAK_HNNEMHEKNDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOBFFMDNFAI = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_EOBFFMDNFAI { static constexpr ::std::uintptr_t rva = 0xC7A5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOBFFMDNFAI"; using Fn = Fn_EOBFFMDNFAI; };
    ::UnityEngine::RectTransform* EOBFFMDNFAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDHLHALKAK_EOBFFMDNFAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDHLHALKAK_EOBFFMDNFAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNDHLHALKAK) == 0x30, "LNDHLHALKAK size mismatch");
static_assert(offsetof(LNDHLHALKAK, KOLMEDKMGND) == 0x10, "LNDHLHALKAK.KOLMEDKMGND offset mismatch");
static_assert(offsetof(LNDHLHALKAK, IEIJMJOAKNI) == 0x18, "LNDHLHALKAK.IEIJMJOAKNI offset mismatch");
static_assert(offsetof(LNDHLHALKAK, IDCAKBLPFDD) == 0x20, "LNDHLHALKAK.IDCAKBLPFDD offset mismatch");
static_assert(offsetof(LNDHLHALKAK, INHEHPJBGBF) == 0x28, "LNDHLHALKAK.INHEHPJBGBF offset mismatch");
UNITYSDK_DIAG_POP
