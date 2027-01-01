#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/km/KMEKEGHGMOE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DLMAKPHOCGG_CTOR_OFFSET UNITYSDK_OFFSET(0x11689C60)
#define DLMAKPHOCGG_LICEAJDINOM_OFFSET UNITYSDK_OFFSET(0x11689B20)
#define DLMAKPHOCGG_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x11689B60)
#define DLMAKPHOCGG_LNLMELEFIKE_OFFSET UNITYSDK_OFFSET(0x11689BD0)
#define DLMAKPHOCGG_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x11689C20)

namespace offsets {
struct DLMAKPHOCGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87674u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11689C60u;
    static constexpr ::std::uintptr_t kRva_LICEAJDINOM = 0x11689B20u;
    static constexpr int kSlot_LICEAJDINOM = 25;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x11689B60u;
    static constexpr int kSlot_MLMGEFIOION = 26;
    static constexpr ::std::uintptr_t kRva_LNLMELEFIKE = 0x11689BD0u;
    static constexpr int kSlot_LNLMELEFIKE = 27;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x11689C20u;
    static constexpr int kSlot_GNNPFBBMFLA = 45;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLMAKPHOCGG_TypeDefinitionIndex = 87674u;
#pragma pack(push, 1)
class DLMAKPHOCGG : public ::KMEKEGHGMOE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11689C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLMAKPHOCGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLMAKPHOCGG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LICEAJDINOM = ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind (*)(void*, const ::MethodInfo*);
    struct Hook_LICEAJDINOM { static constexpr ::std::uintptr_t rva = 0x11689B20u; static constexpr int slot = 25; static constexpr ::std::string_view name = "LICEAJDINOM"; using Fn = Fn_LICEAJDINOM; };
    ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind LICEAJDINOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLMAKPHOCGG_LICEAJDINOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooCatalogContentKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLMAKPHOCGG_LICEAJDINOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind CallVirtual_LICEAJDINOM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityBangboo::BangbooCatalogContentKind>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_MLMGEFIOION = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x11689B60u; static constexpr int slot = 26; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::RPG::Client::TextID MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLMAKPHOCGG_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLMAKPHOCGG_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_LNLMELEFIKE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LNLMELEFIKE { static constexpr ::std::uintptr_t rva = 0x11689BD0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "LNLMELEFIKE"; using Fn = Fn_LNLMELEFIKE; };
    ::System::String* LNLMELEFIKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLMAKPHOCGG_LNLMELEFIKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLMAKPHOCGG_LNLMELEFIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LNLMELEFIKE() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x11689C20u; static constexpr int slot = 45; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLMAKPHOCGG_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLMAKPHOCGG_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNNPFBBMFLA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLMAKPHOCGG) == 0x30, "DLMAKPHOCGG size mismatch");
UNITYSDK_DIAG_POP
