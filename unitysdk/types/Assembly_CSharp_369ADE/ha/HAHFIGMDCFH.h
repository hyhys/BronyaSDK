#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KAANKGHDHCB.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/AssetEventPort.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/AssetEventType.h"

#define HAHFIGMDCFH_CTOR_OFFSET UNITYSDK_OFFSET(0x17627940)
#define HAHFIGMDCFH_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x17627D60)
#define HAHFIGMDCFH_IMDLGFPMPEK_OFFSET UNITYSDK_OFFSET(0x17627EA0)
#define HAHFIGMDCFH_JIJEOJIJEBA_OFFSET UNITYSDK_OFFSET(0x17628350)

namespace offsets {
struct HAHFIGMDCFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88513u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKHIHPGCLIK = 0x20u;
    static constexpr ::std::size_t kField_HIMBONECCJK = 0x28u;
    static constexpr ::std::size_t kField_FPAHLFBBNMK = 0x30u;
    static constexpr ::std::size_t kField_IGMPALOKGKF = 0x38u;
    static constexpr ::std::size_t kField_GMCNLFICNOB = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17627940u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x17627D60u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_IMDLGFPMPEK = 0x17627EA0u;
    static constexpr ::std::uintptr_t kRva_JIJEOJIJEBA = 0x17628350u;
    static constexpr int kSlot_JIJEOJIJEBA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAHFIGMDCFH_TypeDefinitionIndex = 88513u;
#pragma pack(push, 1)
class HAHFIGMDCFH : public ::KAANKGHDHCB {
public:
    ::System::String* GKHIHPGCLIK; // 0x20
    ::Il2CppList<::KAANKGHDHCB*>* HIMBONECCJK; // 0x28
    ::HFCOGLIEHFB* FPAHLFBBNMK; // 0x30
    ::RPG::Client::AssetEventPort IGMPALOKGKF; // 0x38
    ::RPG::Client::AssetEventType GMCNLFICNOB; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17627940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAHFIGMDCFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAHFIGMDCFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x17627D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAHFIGMDCFH_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAHFIGMDCFH_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IMDLGFPMPEK = ::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_IMDLGFPMPEK { static constexpr ::std::uintptr_t rva = 0x17627EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMDLGFPMPEK"; using Fn = Fn_IMDLGFPMPEK; };
    ::System::Void IMDLGFPMPEK(::RPG::Client::IAssetOperation* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAHFIGMDCFH_IMDLGFPMPEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAHFIGMDCFH_IMDLGFPMPEK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JIJEOJIJEBA = ::System::Void (*)(void*, ::KAANKGHDHCB*, const ::MethodInfo*);
    struct Hook_JIJEOJIJEBA { static constexpr ::std::uintptr_t rva = 0x17628350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JIJEOJIJEBA"; using Fn = Fn_JIJEOJIJEBA; };
    ::System::Void JIJEOJIJEBA(::KAANKGHDHCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAHFIGMDCFH_JIJEOJIJEBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAANKGHDHCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAHFIGMDCFH_JIJEOJIJEBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIJEOJIJEBA(::KAANKGHDHCB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAHFIGMDCFH) == 0x40, "HAHFIGMDCFH size mismatch");
static_assert(offsetof(HAHFIGMDCFH, GKHIHPGCLIK) == 0x20, "HAHFIGMDCFH.GKHIHPGCLIK offset mismatch");
static_assert(offsetof(HAHFIGMDCFH, HIMBONECCJK) == 0x28, "HAHFIGMDCFH.HIMBONECCJK offset mismatch");
static_assert(offsetof(HAHFIGMDCFH, FPAHLFBBNMK) == 0x30, "HAHFIGMDCFH.FPAHLFBBNMK offset mismatch");
static_assert(offsetof(HAHFIGMDCFH, IGMPALOKGKF) == 0x38, "HAHFIGMDCFH.IGMPALOKGKF offset mismatch");
static_assert(offsetof(HAHFIGMDCFH, GMCNLFICNOB) == 0x3C, "HAHFIGMDCFH.GMCNLFICNOB offset mismatch");
UNITYSDK_DIAG_POP
