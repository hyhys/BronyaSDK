#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDPPBELHLEI_NNKLJEDLDPB_CTOR_OFFSET UNITYSDK_OFFSET(0xC62E640)
#define LDPPBELHLEI_NNKLJEDLDPB_CLEAR_OFFSET UNITYSDK_OFFSET(0xC62E530)
#define LDPPBELHLEI_NNKLJEDLDPB_MOFKAJNCKGN_OFFSET UNITYSDK_OFFSET(0xC62D2E0)
#define LDPPBELHLEI_NNKLJEDLDPB_NGCABGCHICG_OFFSET UNITYSDK_OFFSET(0xC62D8F0)

namespace offsets {
struct LDPPBELHLEI__NNKLJEDLDPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62123u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLIKDELPEGH = 0x10u;
    static constexpr ::std::size_t kField_DBALOLNOLGL = 0x18u;
    static constexpr ::std::size_t kField_JAOJGPCKENL = 0x20u;
    static constexpr ::std::size_t kField_KNEJHCOHLNN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC62E640u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC62E530u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_MOFKAJNCKGN = 0xC62D2E0u;
    static constexpr ::std::uintptr_t kRva_NGCABGCHICG = 0xC62D8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDPPBELHLEI__NNKLJEDLDPB_TypeDefinitionIndex = 62123u;
#pragma pack(push, 1)
class LDPPBELHLEI__NNKLJEDLDPB : public ::Il2CppObject {
public:
    ::Il2CppObject* GLIKDELPEGH; // 0x10
    ::RPG::Client::BattleAssetPreload__CharacterPreloadGroupBase* DBALOLNOLGL; // 0x18
    ::Il2CppObject* JAOJGPCKENL; // 0x20
    ::System::Boolean KNEJHCOHLNN; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC62E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPPBELHLEI_NNKLJEDLDPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPPBELHLEI_NNKLJEDLDPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC62E530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPPBELHLEI_NNKLJEDLDPB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPPBELHLEI_NNKLJEDLDPB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MOFKAJNCKGN = ::System::Void (*)(void*, ::System::String*, ::PFACHJFCILN__PreloadType, const ::MethodInfo*);
    struct Hook_MOFKAJNCKGN { static constexpr ::std::uintptr_t rva = 0xC62D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFKAJNCKGN"; using Fn = Fn_MOFKAJNCKGN; };
    ::System::Void MOFKAJNCKGN(::System::String* a1, ::PFACHJFCILN__PreloadType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPPBELHLEI_NNKLJEDLDPB_MOFKAJNCKGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::PFACHJFCILN__PreloadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPPBELHLEI_NNKLJEDLDPB_MOFKAJNCKGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGCABGCHICG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGCABGCHICG { static constexpr ::std::uintptr_t rva = 0xC62D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGCABGCHICG"; using Fn = Fn_NGCABGCHICG; };
    ::System::Void NGCABGCHICG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPPBELHLEI_NNKLJEDLDPB_NGCABGCHICG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPPBELHLEI_NNKLJEDLDPB_NGCABGCHICG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDPPBELHLEI__NNKLJEDLDPB) == 0x30, "LDPPBELHLEI__NNKLJEDLDPB size mismatch");
static_assert(offsetof(LDPPBELHLEI__NNKLJEDLDPB, GLIKDELPEGH) == 0x10, "LDPPBELHLEI__NNKLJEDLDPB.GLIKDELPEGH offset mismatch");
static_assert(offsetof(LDPPBELHLEI__NNKLJEDLDPB, DBALOLNOLGL) == 0x18, "LDPPBELHLEI__NNKLJEDLDPB.DBALOLNOLGL offset mismatch");
static_assert(offsetof(LDPPBELHLEI__NNKLJEDLDPB, JAOJGPCKENL) == 0x20, "LDPPBELHLEI__NNKLJEDLDPB.JAOJGPCKENL offset mismatch");
static_assert(offsetof(LDPPBELHLEI__NNKLJEDLDPB, KNEJHCOHLNN) == 0x28, "LDPPBELHLEI__NNKLJEDLDPB.KNEJHCOHLNN offset mismatch");
UNITYSDK_DIAG_POP
