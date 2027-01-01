#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FBMKMNHIDGA_CTOR_OFFSET UNITYSDK_OFFSET(0x170DD8F0)
#define FBMKMNHIDGA_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x170DD1C0)
#define FBMKMNHIDGA_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x170DD3B0)
#define FBMKMNHIDGA_EOGLIOBFGFC_OFFSET UNITYSDK_OFFSET(0x170DD580)
#define FBMKMNHIDGA_IFJFOMDHIEM_OFFSET UNITYSDK_OFFSET(0x170DD410)
#define FBMKMNHIDGA_OGJDJNFMMPA_OFFSET UNITYSDK_OFFSET(0x170DD610)
#define FBMKMNHIDGA_OKOIMEGPMFM_OFFSET UNITYSDK_OFFSET(0x170DD840)

namespace offsets {
struct FBMKMNHIDGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49798u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCBHGMPEMBD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170DD8F0u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0x170DD1C0u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0x170DD3B0u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_EOGLIOBFGFC = 0x170DD580u;
    static constexpr ::std::uintptr_t kRva_IFJFOMDHIEM = 0x170DD410u;
    static constexpr ::std::uintptr_t kRva_OGJDJNFMMPA = 0x170DD610u;
    static constexpr ::std::uintptr_t kRva_OKOIMEGPMFM = 0x170DD840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBMKMNHIDGA_TypeDefinitionIndex = 49798u;
#pragma pack(push, 1)
class FBMKMNHIDGA : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::Il2CppObject* NCBHGMPEMBD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170DD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMKMNHIDGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMKMNHIDGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0x170DD1C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMKMNHIDGA_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMKMNHIDGA_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0x170DD3B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMKMNHIDGA_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMKMNHIDGA_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_EOGLIOBFGFC = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EOGLIOBFGFC { static constexpr ::std::uintptr_t rva = 0x170DD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOGLIOBFGFC"; using Fn = Fn_EOGLIOBFGFC; };
    ::System::Void EOGLIOBFGFC(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMKMNHIDGA_EOGLIOBFGFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMKMNHIDGA_EOGLIOBFGFC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IFJFOMDHIEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFJFOMDHIEM { static constexpr ::std::uintptr_t rva = 0x170DD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFJFOMDHIEM"; using Fn = Fn_IFJFOMDHIEM; };
    ::System::Void IFJFOMDHIEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMKMNHIDGA_IFJFOMDHIEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMKMNHIDGA_IFJFOMDHIEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGJDJNFMMPA = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OGJDJNFMMPA { static constexpr ::std::uintptr_t rva = 0x170DD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGJDJNFMMPA"; using Fn = Fn_OGJDJNFMMPA; };
    ::System::Void OGJDJNFMMPA(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMKMNHIDGA_OGJDJNFMMPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMKMNHIDGA_OGJDJNFMMPA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OKOIMEGPMFM = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_OKOIMEGPMFM { static constexpr ::std::uintptr_t rva = 0x170DD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKOIMEGPMFM"; using Fn = Fn_OKOIMEGPMFM; };
    ::System::Void OKOIMEGPMFM(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMKMNHIDGA_OKOIMEGPMFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMKMNHIDGA_OKOIMEGPMFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBMKMNHIDGA) == 0x18, "FBMKMNHIDGA size mismatch");
static_assert(offsetof(FBMKMNHIDGA, NCBHGMPEMBD) == 0x10, "FBMKMNHIDGA.NCBHGMPEMBD offset mismatch");
UNITYSDK_DIAG_POP
