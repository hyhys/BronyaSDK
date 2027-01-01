#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MADBGHENHAF_CTOR_OFFSET UNITYSDK_OFFSET(0xC85AC30)
#define MADBGHENHAF_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xC85ADF0)
#define MADBGHENHAF_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xC85AF90)
#define MADBGHENHAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC85B170)

namespace offsets {
struct MADBGHENHAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63188u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJBCOBFDODD = 0x10u;
    static constexpr ::std::size_t kField_LFNAGEKFDAP = 0x18u;
    static constexpr ::std::size_t kField_KFLLNFLBIFC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC85AC30u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xC85ADF0u;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xC85AF90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC85B170u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MADBGHENHAF_TypeDefinitionIndex = 63188u;
#pragma pack(push, 1)
class MADBGHENHAF : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelNavmapConfig* MJBCOBFDODD; // 0x10
    ::Il2CppObject* LFNAGEKFDAP; // 0x18
    ::System::Int32 KFLLNFLBIFC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelNavmapConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC85AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelNavmapConfig* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MADBGHENHAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelNavmapConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MADBGHENHAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xC85ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MADBGHENHAF_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MADBGHENHAF_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xC85AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MADBGHENHAF_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MADBGHENHAF_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC85B170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MADBGHENHAF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MADBGHENHAF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MADBGHENHAF) == 0x28, "MADBGHENHAF size mismatch");
static_assert(offsetof(MADBGHENHAF, MJBCOBFDODD) == 0x10, "MADBGHENHAF.MJBCOBFDODD offset mismatch");
static_assert(offsetof(MADBGHENHAF, LFNAGEKFDAP) == 0x18, "MADBGHENHAF.LFNAGEKFDAP offset mismatch");
static_assert(offsetof(MADBGHENHAF, KFLLNFLBIFC) == 0x20, "MADBGHENHAF.KFLLNFLBIFC offset mismatch");
UNITYSDK_DIAG_POP
