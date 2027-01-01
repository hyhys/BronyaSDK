#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPGOCAJGNBI_CTOR_OFFSET UNITYSDK_OFFSET(0xD15B520)
#define BPGOCAJGNBI_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xD15B250)
#define BPGOCAJGNBI_NPLNADKMELF_OFFSET UNITYSDK_OFFSET(0xD15B2A0)
#define BPGOCAJGNBI_CEKEHDFCHNL_OFFSET UNITYSDK_OFFSET(0xD15B350)
#define BPGOCAJGNBI_MKPNHOKPKJG_OFFSET UNITYSDK_OFFSET(0xD15B400)
#define BPGOCAJGNBI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD15B4B0)

namespace offsets {
struct BPGOCAJGNBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71167u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POBMBPIIJND = 0x10u;
    static constexpr ::std::size_t kField_BHINHANLDAL = 0x18u;
    static constexpr ::std::size_t kField_KLLKKBOFKEK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15B520u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xD15B250u;
    static constexpr ::std::uintptr_t kRva_NPLNADKMELF = 0xD15B2A0u;
    static constexpr ::std::uintptr_t kRva_CEKEHDFCHNL = 0xD15B350u;
    static constexpr ::std::uintptr_t kRva_MKPNHOKPKJG = 0xD15B400u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD15B4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPGOCAJGNBI_TypeDefinitionIndex = 71167u;
#pragma pack(push, 1)
class BPGOCAJGNBI : public ::Il2CppObject {
public:
    ::RPG::GameCore::FunctionConfigRow* POBMBPIIJND; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* BHINHANLDAL; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* KLLKKBOFKEK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FunctionConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FunctionConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGOCAJGNBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FunctionConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGOCAJGNBI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xD15B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGOCAJGNBI_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGOCAJGNBI_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPLNADKMELF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NPLNADKMELF { static constexpr ::std::uintptr_t rva = 0xD15B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPLNADKMELF"; using Fn = Fn_NPLNADKMELF; };
    ::System::UInt32 NPLNADKMELF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGOCAJGNBI_NPLNADKMELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGOCAJGNBI_NPLNADKMELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEKEHDFCHNL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CEKEHDFCHNL { static constexpr ::std::uintptr_t rva = 0xD15B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKEHDFCHNL"; using Fn = Fn_CEKEHDFCHNL; };
    ::System::UInt32 CEKEHDFCHNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGOCAJGNBI_CEKEHDFCHNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGOCAJGNBI_CEKEHDFCHNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKPNHOKPKJG = ::RPG::Client::FuncUnlockData* (*)(void*, const ::MethodInfo*);
    struct Hook_MKPNHOKPKJG { static constexpr ::std::uintptr_t rva = 0xD15B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKPNHOKPKJG"; using Fn = Fn_MKPNHOKPKJG; };
    ::RPG::Client::FuncUnlockData* MKPNHOKPKJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGOCAJGNBI_MKPNHOKPKJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FuncUnlockData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGOCAJGNBI_MKPNHOKPKJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BPGOCAJGNBI* (*)(::RPG::GameCore::FunctionConfigRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD15B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BPGOCAJGNBI* BPLPBPMEODA(::RPG::GameCore::FunctionConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGOCAJGNBI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPGOCAJGNBI* (*)(::RPG::GameCore::FunctionConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGOCAJGNBI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPGOCAJGNBI) == 0x28, "BPGOCAJGNBI size mismatch");
static_assert(offsetof(BPGOCAJGNBI, POBMBPIIJND) == 0x10, "BPGOCAJGNBI.POBMBPIIJND offset mismatch");
static_assert(offsetof(BPGOCAJGNBI, BHINHANLDAL) == 0x18, "BPGOCAJGNBI.BHINHANLDAL offset mismatch");
static_assert(offsetof(BPGOCAJGNBI, KLLKKBOFKEK) == 0x20, "BPGOCAJGNBI.KLLKKBOFKEK offset mismatch");
UNITYSDK_DIAG_POP
