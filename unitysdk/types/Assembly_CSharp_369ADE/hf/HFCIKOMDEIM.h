#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCMNLOPKLDO.h"

#define HFCIKOMDEIM_CTOR_OFFSET UNITYSDK_OFFSET(0x17725D10)
#define HFCIKOMDEIM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17725D30)
#define HFCIKOMDEIM_GAJOGNKBPJC_OFFSET UNITYSDK_OFFSET(0x17725D70)
#define HFCIKOMDEIM_APHKGPOCPBG_OFFSET UNITYSDK_OFFSET(0x17725DD0)
#define HFCIKOMDEIM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17725E30)
#define HFCIKOMDEIM_BKJAIHLBGAC_OFFSET UNITYSDK_OFFSET(0x17726080)

namespace offsets {
struct HFCIKOMDEIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61762u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNAEJLJFMLB = 0x10u;
    static constexpr ::std::size_t kField_NCDGDDKNMDB = 0x18u;
    static constexpr ::std::size_t kField_MEKEEFKCDCN = 0x20u;
    static constexpr ::std::size_t kField_KGKKOOOJMAJ = 0x24u;
    static constexpr ::std::size_t kField_MBKFKOHFPAA = 0x25u;
    static constexpr ::std::size_t kField_OHNFDEBPBMO = 0x26u;
    static constexpr ::std::size_t kField_IFMNPPJCIOD = 0x27u;
    static constexpr ::std::size_t kField_KCJJMLHECEL = 0x28u;
    static constexpr ::std::size_t kField_MFHEDGJMFFD = 0x2Cu;
    static constexpr ::std::size_t kField_MJLLBKNFJLA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17725D10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17725D30u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_GAJOGNKBPJC = 0x17725D70u;
    static constexpr int kSlot_GAJOGNKBPJC = 5;
    static constexpr ::std::uintptr_t kRva_APHKGPOCPBG = 0x17725DD0u;
    static constexpr int kSlot_APHKGPOCPBG = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17725E30u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_BKJAIHLBGAC = 0x17726080u;
    static constexpr int kSlot_BKJAIHLBGAC = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFCIKOMDEIM_TypeDefinitionIndex = 61762u;
#pragma pack(push, 1)
class HFCIKOMDEIM : public ::Il2CppObject {
public:
    ::System::String* BNAEJLJFMLB; // 0x10
    ::System::String* NCDGDDKNMDB; // 0x18
    ::System::Int32 MEKEEFKCDCN; // 0x20
    ::System::Boolean KGKKOOOJMAJ; // 0x24
    ::System::Boolean MBKFKOHFPAA; // 0x25
    ::System::Boolean OHNFDEBPBMO; // 0x26
    ::System::Boolean IFMNPPJCIOD; // 0x27
    ::System::Single KCJJMLHECEL; // 0x28
    ::System::Single MFHEDGJMFFD; // 0x2C
    ::System::Int32 MJLLBKNFJLA; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17725D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCIKOMDEIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCIKOMDEIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17725D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCIKOMDEIM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCIKOMDEIM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GAJOGNKBPJC = ::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*);
    struct Hook_GAJOGNKBPJC { static constexpr ::std::uintptr_t rva = 0x17725D70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GAJOGNKBPJC"; using Fn = Fn_GAJOGNKBPJC; };
    ::System::Void GAJOGNKBPJC(::BCMNLOPKLDO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCIKOMDEIM_GAJOGNKBPJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCIKOMDEIM_GAJOGNKBPJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GAJOGNKBPJC(::BCMNLOPKLDO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_APHKGPOCPBG = ::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*);
    struct Hook_APHKGPOCPBG { static constexpr ::std::uintptr_t rva = 0x17725DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "APHKGPOCPBG"; using Fn = Fn_APHKGPOCPBG; };
    ::System::Void APHKGPOCPBG(::BCMNLOPKLDO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCIKOMDEIM_APHKGPOCPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCIKOMDEIM_APHKGPOCPBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_APHKGPOCPBG(::BCMNLOPKLDO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::BCMNLOPKLDO, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17725E30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::BCMNLOPKLDO a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCIKOMDEIM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::BCMNLOPKLDO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCIKOMDEIM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1, ::BCMNLOPKLDO a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_BKJAIHLBGAC = ::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*);
    struct Hook_BKJAIHLBGAC { static constexpr ::std::uintptr_t rva = 0x17726080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BKJAIHLBGAC"; using Fn = Fn_BKJAIHLBGAC; };
    ::System::Void BKJAIHLBGAC(::BCMNLOPKLDO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCIKOMDEIM_BKJAIHLBGAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCIKOMDEIM_BKJAIHLBGAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKJAIHLBGAC(::BCMNLOPKLDO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFCIKOMDEIM) == 0x38, "HFCIKOMDEIM size mismatch");
static_assert(offsetof(HFCIKOMDEIM, BNAEJLJFMLB) == 0x10, "HFCIKOMDEIM.BNAEJLJFMLB offset mismatch");
static_assert(offsetof(HFCIKOMDEIM, NCDGDDKNMDB) == 0x18, "HFCIKOMDEIM.NCDGDDKNMDB offset mismatch");
static_assert(offsetof(HFCIKOMDEIM, MEKEEFKCDCN) == 0x20, "HFCIKOMDEIM.MEKEEFKCDCN offset mismatch");
static_assert(offsetof(HFCIKOMDEIM, KGKKOOOJMAJ) == 0x24, "HFCIKOMDEIM.KGKKOOOJMAJ offset mismatch");
static_assert(offsetof(HFCIKOMDEIM, MBKFKOHFPAA) == 0x25, "HFCIKOMDEIM.MBKFKOHFPAA offset mismatch");
static_assert(offsetof(HFCIKOMDEIM, OHNFDEBPBMO) == 0x26, "HFCIKOMDEIM.OHNFDEBPBMO offset mismatch");
static_assert(offsetof(HFCIKOMDEIM, IFMNPPJCIOD) == 0x27, "HFCIKOMDEIM.IFMNPPJCIOD offset mismatch");
static_assert(offsetof(HFCIKOMDEIM, KCJJMLHECEL) == 0x28, "HFCIKOMDEIM.KCJJMLHECEL offset mismatch");
static_assert(offsetof(HFCIKOMDEIM, MFHEDGJMFFD) == 0x2C, "HFCIKOMDEIM.MFHEDGJMFFD offset mismatch");
static_assert(offsetof(HFCIKOMDEIM, MJLLBKNFJLA) == 0x30, "HFCIKOMDEIM.MJLLBKNFJLA offset mismatch");
UNITYSDK_DIAG_POP
