#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define IIDOEHHINDF_CTOR_OFFSET UNITYSDK_OFFSET(0xBDB9790)
#define IIDOEHHINDF_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xBDB94C0)
#define IIDOEHHINDF_UPDATESTART_OFFSET UNITYSDK_OFFSET(0xBDB9510)
#define IIDOEHHINDF_UPDATEROLE_OFFSET UNITYSDK_OFFSET(0xBDB9550)
#define IIDOEHHINDF_UPDATEREMOVEROLE_OFFSET UNITYSDK_OFFSET(0xBDB95A0)
#define IIDOEHHINDF_UPDATEMODIFIER_OFFSET UNITYSDK_OFFSET(0xBDB95F0)
#define IIDOEHHINDF_UPDATEDONE_OFFSET UNITYSDK_OFFSET(0xBDB9640)

namespace offsets {
struct IIDOEHHINDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67578u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMINADBJHLG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDB9790u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xBDB94C0u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateStart = 0xBDB9510u;
    static constexpr int kSlot_UpdateStart = 6;
    static constexpr ::std::uintptr_t kRva_UpdateRole = 0xBDB9550u;
    static constexpr int kSlot_UpdateRole = 22;
    static constexpr ::std::uintptr_t kRva_UpdateRemoveRole = 0xBDB95A0u;
    static constexpr int kSlot_UpdateRemoveRole = 29;
    static constexpr ::std::uintptr_t kRva_UpdateModifier = 0xBDB95F0u;
    static constexpr int kSlot_UpdateModifier = 38;
    static constexpr ::std::uintptr_t kRva_UpdateDone = 0xBDB9640u;
    static constexpr int kSlot_UpdateDone = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIDOEHHINDF_TypeDefinitionIndex = 67578u;
#pragma pack(push, 1)
class IIDOEHHINDF : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::System::Boolean EMINADBJHLG; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDB9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDOEHHINDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDOEHHINDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xBDB94C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDOEHHINDF_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDOEHHINDF_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStart { static constexpr ::std::uintptr_t rva = 0xBDB9510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart; };
    ::System::Void UpdateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDOEHHINDF_UPDATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDOEHHINDF_UPDATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateRole { static constexpr ::std::uintptr_t rva = 0xBDB9550u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateRole"; using Fn = Fn_UpdateRole; };
    ::System::Void UpdateRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDOEHHINDF_UPDATEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDOEHHINDF_UPDATEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_UpdateRemoveRole = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateRemoveRole { static constexpr ::std::uintptr_t rva = 0xBDB95A0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "UpdateRemoveRole"; using Fn = Fn_UpdateRemoveRole; };
    ::System::Void UpdateRemoveRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDOEHHINDF_UPDATEREMOVEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDOEHHINDF_UPDATEREMOVEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRemoveRole(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_UpdateModifier = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_UpdateModifier { static constexpr ::std::uintptr_t rva = 0xBDB95F0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "UpdateModifier"; using Fn = Fn_UpdateModifier; };
    ::System::Void UpdateModifier(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDOEHHINDF_UPDATEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDOEHHINDF_UPDATEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateModifier(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_UpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDone { static constexpr ::std::uintptr_t rva = 0xBDB9640u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateDone"; using Fn = Fn_UpdateDone; };
    ::System::Void UpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDOEHHINDF_UPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDOEHHINDF_UPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIDOEHHINDF) == 0x18, "IIDOEHHINDF size mismatch");
static_assert(offsetof(IIDOEHHINDF, EMINADBJHLG) == 0x10, "IIDOEHHINDF.EMINADBJHLG offset mismatch");
UNITYSDK_DIAG_POP
