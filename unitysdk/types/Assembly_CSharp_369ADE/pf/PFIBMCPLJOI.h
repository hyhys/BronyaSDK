#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFIBMCPLJOI_CTOR_OFFSET UNITYSDK_OFFSET(0xD343990)
#define PFIBMCPLJOI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD343850)
#define PFIBMCPLJOI_JMKLBMEHDCG_OFFSET UNITYSDK_OFFSET(0xD3438B0)
#define PFIBMCPLJOI_BNDCKKCCAGG_OFFSET UNITYSDK_OFFSET(0xD343900)
#define PFIBMCPLJOI_GLOADGNOLGE_OFFSET UNITYSDK_OFFSET(0xD343940)

namespace offsets {
struct PFIBMCPLJOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63597u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMFIABBAGKP = 0x10u;
    static constexpr ::std::size_t kField_HBANLBGKNKP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD343990u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD343850u;
    static constexpr ::std::uintptr_t kRva_JMKLBMEHDCG = 0xD3438B0u;
    static constexpr int kSlot_JMKLBMEHDCG = 4;
    static constexpr ::std::uintptr_t kRva_BNDCKKCCAGG = 0xD343900u;
    static constexpr int kSlot_BNDCKKCCAGG = 5;
    static constexpr ::std::uintptr_t kRva_GLOADGNOLGE = 0xD343940u;
    static constexpr int kSlot_GLOADGNOLGE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFIBMCPLJOI_TypeDefinitionIndex = 63597u;
#pragma pack(push, 1)
class PFIBMCPLJOI : public ::Il2CppObject {
public:
    ::System::Single EMFIABBAGKP; // 0x10
    ::System::Single HBANLBGKNKP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD343990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFIBMCPLJOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFIBMCPLJOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD343850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFIBMCPLJOI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFIBMCPLJOI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMKLBMEHDCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMKLBMEHDCG { static constexpr ::std::uintptr_t rva = 0xD3438B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JMKLBMEHDCG"; using Fn = Fn_JMKLBMEHDCG; };
    ::System::Void JMKLBMEHDCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFIBMCPLJOI_JMKLBMEHDCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFIBMCPLJOI_JMKLBMEHDCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JMKLBMEHDCG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BNDCKKCCAGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNDCKKCCAGG { static constexpr ::std::uintptr_t rva = 0xD343900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BNDCKKCCAGG"; using Fn = Fn_BNDCKKCCAGG; };
    ::System::Void BNDCKKCCAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFIBMCPLJOI_BNDCKKCCAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFIBMCPLJOI_BNDCKKCCAGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BNDCKKCCAGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GLOADGNOLGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GLOADGNOLGE { static constexpr ::std::uintptr_t rva = 0xD343940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GLOADGNOLGE"; using Fn = Fn_GLOADGNOLGE; };
    ::System::Boolean GLOADGNOLGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFIBMCPLJOI_GLOADGNOLGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFIBMCPLJOI_GLOADGNOLGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GLOADGNOLGE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFIBMCPLJOI) == 0x18, "PFIBMCPLJOI size mismatch");
static_assert(offsetof(PFIBMCPLJOI, EMFIABBAGKP) == 0x10, "PFIBMCPLJOI.EMFIABBAGKP offset mismatch");
static_assert(offsetof(PFIBMCPLJOI, HBANLBGKNKP) == 0x14, "PFIBMCPLJOI.HBANLBGKNKP offset mismatch");
UNITYSDK_DIAG_POP
