#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKIGOHOBJOC_CTOR_OFFSET UNITYSDK_OFFSET(0x17818AE0)
#define HKIGOHOBJOC_MJDOBHGFEFP_OFFSET UNITYSDK_OFFSET(0x17818CF0)

namespace offsets {
struct HKIGOHOBJOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67486u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGGJCMBONME = 0x10u;
    static constexpr ::std::size_t kField_CANJKAAENID = 0x14u;
    static constexpr ::std::size_t kField_DBHMJLCJCME = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17818AE0u;
    static constexpr ::std::uintptr_t kRva_MJDOBHGFEFP = 0x17818CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKIGOHOBJOC_TypeDefinitionIndex = 67486u;
#pragma pack(push, 1)
class HKIGOHOBJOC : public ::Il2CppObject {
public:
    ::System::Single MGGJCMBONME; // 0x10
    ::System::Single CANJKAAENID; // 0x14
    ::System::Single DBHMJLCJCME; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17818AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGOHOBJOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGOHOBJOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJDOBHGFEFP = ::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_MJDOBHGFEFP { static constexpr ::std::uintptr_t rva = 0x17818CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDOBHGFEFP"; using Fn = Fn_MJDOBHGFEFP; };
    ::System::Single MJDOBHGFEFP(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGOHOBJOC_MJDOBHGFEFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGOHOBJOC_MJDOBHGFEFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKIGOHOBJOC) == 0x20, "HKIGOHOBJOC size mismatch");
static_assert(offsetof(HKIGOHOBJOC, MGGJCMBONME) == 0x10, "HKIGOHOBJOC.MGGJCMBONME offset mismatch");
static_assert(offsetof(HKIGOHOBJOC, CANJKAAENID) == 0x14, "HKIGOHOBJOC.CANJKAAENID offset mismatch");
static_assert(offsetof(HKIGOHOBJOC, DBHMJLCJCME) == 0x18, "HKIGOHOBJOC.DBHMJLCJCME offset mismatch");
UNITYSDK_DIAG_POP
