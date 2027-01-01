#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOMNEOOEKNL_CTOR_OFFSET UNITYSDK_OFFSET(0x173AB5E0)
#define AOMNEOOEKNL_DJFGBABPKKK_OFFSET UNITYSDK_OFFSET(0x173AB490)
#define AOMNEOOEKNL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x173AB4A0)
#define AOMNEOOEKNL_OBIHLGBEOPP_OFFSET UNITYSDK_OFFSET(0x173AB510)

namespace offsets {
struct AOMNEOOEKNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51464u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHKNGNILNLO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173AB5E0u;
    static constexpr ::std::uintptr_t kRva_DJFGBABPKKK = 0x173AB490u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x173AB4A0u;
    static constexpr ::std::uintptr_t kRva_OBIHLGBEOPP = 0x173AB510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOMNEOOEKNL_TypeDefinitionIndex = 51464u;
#pragma pack(push, 1)
class AOMNEOOEKNL : public ::Il2CppObject {
public:
    ::System::Int32 LHKNGNILNLO; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173AB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMNEOOEKNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMNEOOEKNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJFGBABPKKK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DJFGBABPKKK { static constexpr ::std::uintptr_t rva = 0x173AB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFGBABPKKK"; using Fn = Fn_DJFGBABPKKK; };
    ::System::Int32 DJFGBABPKKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMNEOOEKNL_DJFGBABPKKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMNEOOEKNL_DJFGBABPKKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x173AB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMNEOOEKNL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMNEOOEKNL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBIHLGBEOPP = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::CachedAssetLogicType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBIHLGBEOPP { static constexpr ::std::uintptr_t rva = 0x173AB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBIHLGBEOPP"; using Fn = Fn_OBIHLGBEOPP; };
    ::System::Void OBIHLGBEOPP(::System::String* a1, ::RPG::Client::CachedAssetLogicType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMNEOOEKNL_OBIHLGBEOPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::CachedAssetLogicType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMNEOOEKNL_OBIHLGBEOPP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOMNEOOEKNL) == 0x18, "AOMNEOOEKNL size mismatch");
static_assert(offsetof(AOMNEOOEKNL, LHKNGNILNLO) == 0x10, "AOMNEOOEKNL.LHKNGNILNLO offset mismatch");
UNITYSDK_DIAG_POP
