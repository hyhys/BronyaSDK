#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNBNHLHIJAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE350C0)
#define BNBNHLHIJAJ_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xCE35070)

namespace offsets {
struct BNBNHLHIJAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58089u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECEPKFIIKML = 0x10u;
    static constexpr ::std::size_t kField_DOIMEMBHNNN = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE350C0u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0xCE35070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNBNHLHIJAJ_TypeDefinitionIndex = 58089u;
#pragma pack(push, 1)
class BNBNHLHIJAJ : public ::Il2CppObject {
public:
    ::System::Boolean ECEPKFIIKML; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 DOIMEMBHNNN; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE350C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNBNHLHIJAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNBNHLHIJAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0xCE35070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNBNHLHIJAJ_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNBNHLHIJAJ_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNBNHLHIJAJ) == 0x18, "BNBNHLHIJAJ size mismatch");
static_assert(offsetof(BNBNHLHIJAJ, ECEPKFIIKML) == 0x10, "BNBNHLHIJAJ.ECEPKFIIKML offset mismatch");
static_assert(offsetof(BNBNHLHIJAJ, DOIMEMBHNNN) == 0x14, "BNBNHLHIJAJ.DOIMEMBHNNN offset mismatch");
UNITYSDK_DIAG_POP
