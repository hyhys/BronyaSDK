#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDKHHPPIFBC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GEEOPFIMJEM.h"

#define PBLLFGEOEDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD1064D0)
#define PBLLFGEOEDE_GETASSETPATH_OFFSET UNITYSDK_OFFSET(0xD106510)
#define PBLLFGEOEDE_GETAPPLYSTREAMINGLAYER_OFFSET UNITYSDK_OFFSET(0xD106670)

namespace offsets {
struct PBLLFGEOEDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77160u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNMDLMPDMCL = 0xD8u;
    static constexpr ::std::size_t kField_PBLAJAEOCCM = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1064D0u;
    static constexpr ::std::uintptr_t kRva_GetAssetPath = 0xD106510u;
    static constexpr int kSlot_GetAssetPath = 13;
    static constexpr ::std::uintptr_t kRva_GetApplyStreamingLayer = 0xD106670u;
    static constexpr int kSlot_GetApplyStreamingLayer = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBLLFGEOEDE_TypeDefinitionIndex = 77160u;
#pragma pack(push, 1)
class PBLLFGEOEDE : public ::GDKHHPPIFBC {
public:
    ::FCFKPLDONLO* PNMDLMPDMCL; // 0xD8
    ::FCFKPLDONLO* PBLAJAEOCCM; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BlockNodeConfig*, ::GEEOPFIMJEM, ::DGPKLNNFELK*, ::KDEFLDJHDEB*, ::System::String*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1064D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BlockNodeConfig* a1, ::GEEOPFIMJEM a2, ::DGPKLNNFELK* a3, ::KDEFLDJHDEB* a4, ::System::String* a5, ::RPG::Client::OpenWorld::StreamingItemData* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLLFGEOEDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BlockNodeConfig*, ::GEEOPFIMJEM, ::DGPKLNNFELK*, ::KDEFLDJHDEB*, ::System::String*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLLFGEOEDE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetAssetPath = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAssetPath { static constexpr ::std::uintptr_t rva = 0xD106510u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetAssetPath"; using Fn = Fn_GetAssetPath; };
    ::System::String* GetAssetPath(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLLFGEOEDE_GETASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLLFGEOEDE_GETASSETPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAssetPath(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GetApplyStreamingLayer = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetApplyStreamingLayer { static constexpr ::std::uintptr_t rva = 0xD106670u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetApplyStreamingLayer"; using Fn = Fn_GetApplyStreamingLayer; };
    ::System::String* GetApplyStreamingLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLLFGEOEDE_GETAPPLYSTREAMINGLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLLFGEOEDE_GETAPPLYSTREAMINGLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetApplyStreamingLayer() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBLLFGEOEDE) == 0xE8, "PBLLFGEOEDE size mismatch");
static_assert(offsetof(PBLLFGEOEDE, PNMDLMPDMCL) == 0xD8, "PBLLFGEOEDE.PNMDLMPDMCL offset mismatch");
static_assert(offsetof(PBLLFGEOEDE, PBLAJAEOCCM) == 0xE0, "PBLLFGEOEDE.PBLAJAEOCCM offset mismatch");
UNITYSDK_DIAG_POP
