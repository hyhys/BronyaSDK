#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxPetType.h"

#define IALFNMFNEJB_CTOR_OFFSET UNITYSDK_OFFSET(0x17906410)
#define IALFNMFNEJB_IFHBHIHHFBM_OFFSET UNITYSDK_OFFSET(0x17906750)
#define IALFNMFNEJB_FBPGMELOEKN_OFFSET UNITYSDK_OFFSET(0x17906860)
#define IALFNMFNEJB_DFACNDFPDHK_OFFSET UNITYSDK_OFFSET(0x17906950)
#define IALFNMFNEJB_FJDONKCCMCM_OFFSET UNITYSDK_OFFSET(0x17907060)

namespace offsets {
struct IALFNMFNEJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78476u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCKKPNGFKGO = 0x10u;
    static constexpr ::std::size_t kField_KNCDOAKBFJH = 0x18u;
    static constexpr ::std::size_t kField_NPOOJAEMDLJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17906410u;
    static constexpr ::std::uintptr_t kRva_IFHBHIHHFBM = 0x17906750u;
    static constexpr ::std::uintptr_t kRva_FBPGMELOEKN = 0x17906860u;
    static constexpr ::std::uintptr_t kRva_DFACNDFPDHK = 0x17906950u;
    static constexpr ::std::uintptr_t kRva_FJDONKCCMCM = 0x17907060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IALFNMFNEJB_TypeDefinitionIndex = 78476u;
#pragma pack(push, 1)
class IALFNMFNEJB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::Pet::BlindBox::BlindBoxPetKind, ::System::UInt32>* KCKKPNGFKGO; // 0x10
    ::Il2CppDictionary<::RPG::Client::Pet::BlindBox::BlindBoxPetKind, ::System::Boolean>* KNCDOAKBFJH; // 0x18
    ::System::UInt32 NPOOJAEMDLJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17906410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALFNMFNEJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALFNMFNEJB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFHBHIHHFBM = ::System::Boolean (*)(void*, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*);
    struct Hook_IFHBHIHHFBM { static constexpr ::std::uintptr_t rva = 0x17906750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFHBHIHHFBM"; using Fn = Fn_IFHBHIHHFBM; };
    ::System::Boolean IFHBHIHHFBM(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALFNMFNEJB_IFHBHIHHFBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALFNMFNEJB_IFHBHIHHFBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBPGMELOEKN = ::System::UInt32 (*)(void*, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*);
    struct Hook_FBPGMELOEKN { static constexpr ::std::uintptr_t rva = 0x17906860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBPGMELOEKN"; using Fn = Fn_FBPGMELOEKN; };
    ::System::UInt32 FBPGMELOEKN(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALFNMFNEJB_FBPGMELOEKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALFNMFNEJB_FBPGMELOEKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFACNDFPDHK = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DFACNDFPDHK { static constexpr ::std::uintptr_t rva = 0x17906950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFACNDFPDHK"; using Fn = Fn_DFACNDFPDHK; };
    ::System::UInt32 DFACNDFPDHK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALFNMFNEJB_DFACNDFPDHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALFNMFNEJB_DFACNDFPDHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJDONKCCMCM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FJDONKCCMCM { static constexpr ::std::uintptr_t rva = 0x17907060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJDONKCCMCM"; using Fn = Fn_FJDONKCCMCM; };
    ::System::UInt32 FJDONKCCMCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALFNMFNEJB_FJDONKCCMCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALFNMFNEJB_FJDONKCCMCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IALFNMFNEJB) == 0x28, "IALFNMFNEJB size mismatch");
static_assert(offsetof(IALFNMFNEJB, KCKKPNGFKGO) == 0x10, "IALFNMFNEJB.KCKKPNGFKGO offset mismatch");
static_assert(offsetof(IALFNMFNEJB, KNCDOAKBFJH) == 0x18, "IALFNMFNEJB.KNCDOAKBFJH offset mismatch");
static_assert(offsetof(IALFNMFNEJB, NPOOJAEMDLJ) == 0x20, "IALFNMFNEJB.NPOOJAEMDLJ offset mismatch");
UNITYSDK_DIAG_POP
