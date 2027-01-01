#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBFMNBKPKAL_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D3EF0)
#define DBFMNBKPKAL_DBIJFBJGGGN_OFFSET UNITYSDK_OFFSET(0xF5D3F00)

namespace offsets {
struct DBFMNBKPKAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x10u;
    static constexpr ::std::size_t kField_DPANHIICMLD = 0x18u;
    static constexpr ::std::size_t kField_ACEBEKCCMEG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D3EF0u;
    static constexpr ::std::uintptr_t kRva_DBIJFBJGGGN = 0xF5D3F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBFMNBKPKAL_TypeDefinitionIndex = 72502u;
#pragma pack(push, 1)
class DBFMNBKPKAL : public ::Il2CppObject {
public:
    using m_AsyncGetLatency_d_u_1 = ::DBFMNBKPKAL__m_AsyncGetLatency_d_u_1;
    ::RPG::Client::GlobalDispatchData__ServerData* APPIHABBCGK; // 0x10
    ::System::Action* DPANHIICMLD; // 0x18
    ::System::Single ACEBEKCCMEG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GlobalDispatchData__ServerData*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GlobalDispatchData__ServerData* a1, ::System::Action* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFMNBKPKAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GlobalDispatchData__ServerData*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFMNBKPKAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DBIJFBJGGGN = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_DBIJFBJGGGN { static constexpr ::std::uintptr_t rva = 0xF5D3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBIJFBJGGGN"; using Fn = Fn_DBIJFBJGGGN; };
    ::System::Collections::IEnumerator* DBIJFBJGGGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFMNBKPKAL_DBIJFBJGGGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFMNBKPKAL_DBIJFBJGGGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBFMNBKPKAL) == 0x28, "DBFMNBKPKAL size mismatch");
static_assert(offsetof(DBFMNBKPKAL, APPIHABBCGK) == 0x10, "DBFMNBKPKAL.APPIHABBCGK offset mismatch");
static_assert(offsetof(DBFMNBKPKAL, DPANHIICMLD) == 0x18, "DBFMNBKPKAL.DPANHIICMLD offset mismatch");
static_assert(offsetof(DBFMNBKPKAL, ACEBEKCCMEG) == 0x20, "DBFMNBKPKAL.ACEBEKCCMEG offset mismatch");
UNITYSDK_DIAG_POP
