#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLHIBMIOOEK_CTOR_OFFSET UNITYSDK_OFFSET(0x17836680)
#define HLHIBMIOOEK_NOJJJDJGKCP_OFFSET UNITYSDK_OFFSET(0x17836720)
#define HLHIBMIOOEK_MFNBDDBJGNE_OFFSET UNITYSDK_OFFSET(0x17836760)
#define HLHIBMIOOEK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17836850)

namespace offsets {
struct HLHIBMIOOEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51629u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAIAHBLPOMD = 0x10u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17836680u;
    static constexpr ::std::uintptr_t kRva_NOJJJDJGKCP = 0x17836720u;
    static constexpr int kSlot_NOJJJDJGKCP = 4;
    static constexpr ::std::uintptr_t kRva_MFNBDDBJGNE = 0x17836760u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17836850u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLHIBMIOOEK_TypeDefinitionIndex = 51629u;
#pragma pack(push, 1)
class HLHIBMIOOEK : public ::Il2CppObject {
public:
    ::Il2CppObject* FAIAHBLPOMD; // 0x10
    ::System::Boolean GFAMGLFOMGI; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17836680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLHIBMIOOEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLHIBMIOOEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOJJJDJGKCP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NOJJJDJGKCP { static constexpr ::std::uintptr_t rva = 0x17836720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NOJJJDJGKCP"; using Fn = Fn_NOJJJDJGKCP; };
    ::Il2CppObject* NOJJJDJGKCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLHIBMIOOEK_NOJJJDJGKCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLHIBMIOOEK_NOJJJDJGKCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NOJJJDJGKCP() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MFNBDDBJGNE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFNBDDBJGNE { static constexpr ::std::uintptr_t rva = 0x17836760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNBDDBJGNE"; using Fn = Fn_MFNBDDBJGNE; };
    ::System::Void MFNBDDBJGNE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLHIBMIOOEK_MFNBDDBJGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLHIBMIOOEK_MFNBDDBJGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17836850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLHIBMIOOEK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLHIBMIOOEK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLHIBMIOOEK) == 0x20, "HLHIBMIOOEK size mismatch");
static_assert(offsetof(HLHIBMIOOEK, FAIAHBLPOMD) == 0x10, "HLHIBMIOOEK.FAIAHBLPOMD offset mismatch");
static_assert(offsetof(HLHIBMIOOEK, GFAMGLFOMGI) == 0x18, "HLHIBMIOOEK.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
