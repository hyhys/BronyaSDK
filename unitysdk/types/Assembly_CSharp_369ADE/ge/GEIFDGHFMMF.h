#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define GEIFDGHFMMF_CTOR_OFFSET UNITYSDK_OFFSET(0x17462330)
#define GEIFDGHFMMF_UPDATE_OFFSET UNITYSDK_OFFSET(0x17462340)
#define GEIFDGHFMMF_OHCHFGDIEFN_OFFSET UNITYSDK_OFFSET(0x17462390)
#define GEIFDGHFMMF_MPFCFKOGPEA_OFFSET UNITYSDK_OFFSET(0x17462580)
#define GEIFDGHFMMF_ILBBLLKHJGK_OFFSET UNITYSDK_OFFSET(0x17462690)
#define GEIFDGHFMMF_KIABKDHANGN_OFFSET UNITYSDK_OFFSET(0x17462730)
#define GEIFDGHFMMF_ILFCOLOIBEM_OFFSET UNITYSDK_OFFSET(0x174627D0)

namespace offsets {
struct GEIFDGHFMMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67804u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17462330u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17462340u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_OHCHFGDIEFN = 0x17462390u;
    static constexpr ::std::uintptr_t kRva_MPFCFKOGPEA = 0x17462580u;
    static constexpr ::std::uintptr_t kRva_ILBBLLKHJGK = 0x17462690u;
    static constexpr ::std::uintptr_t kRva_KIABKDHANGN = 0x17462730u;
    static constexpr ::std::uintptr_t kRva_ILFCOLOIBEM = 0x174627D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEIFDGHFMMF_TypeDefinitionIndex = 67804u;
#pragma pack(push, 1)
class GEIFDGHFMMF : public ::RPG::Client::GridFightGameModifier {
public:
    using u_u_c = ::GEIFDGHFMMF__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17462330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEIFDGHFMMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEIFDGHFMMF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17462340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEIFDGHFMMF_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEIFDGHFMMF_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OHCHFGDIEFN = ::Il2CppList<::RPG::GameCore::AvatarPropertyType>* (*)(void*, const ::MethodInfo*);
    struct Hook_OHCHFGDIEFN { static constexpr ::std::uintptr_t rva = 0x17462390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCHFGDIEFN"; using Fn = Fn_OHCHFGDIEFN; };
    ::Il2CppList<::RPG::GameCore::AvatarPropertyType>* OHCHFGDIEFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEIFDGHFMMF_OHCHFGDIEFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AvatarPropertyType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEIFDGHFMMF_OHCHFGDIEFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPFCFKOGPEA = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_MPFCFKOGPEA { static constexpr ::std::uintptr_t rva = 0x17462580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFCFKOGPEA"; using Fn = Fn_MPFCFKOGPEA; };
    ::Il2CppList<::System::UInt32>* MPFCFKOGPEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEIFDGHFMMF_MPFCFKOGPEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEIFDGHFMMF_MPFCFKOGPEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILBBLLKHJGK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ILBBLLKHJGK { static constexpr ::std::uintptr_t rva = 0x17462690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILBBLLKHJGK"; using Fn = Fn_ILBBLLKHJGK; };
    ::Il2CppObject* ILBBLLKHJGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEIFDGHFMMF_ILBBLLKHJGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEIFDGHFMMF_ILBBLLKHJGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KIABKDHANGN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KIABKDHANGN { static constexpr ::std::uintptr_t rva = 0x17462730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIABKDHANGN"; using Fn = Fn_KIABKDHANGN; };
    ::System::UInt32 KIABKDHANGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEIFDGHFMMF_KIABKDHANGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEIFDGHFMMF_KIABKDHANGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILFCOLOIBEM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ILFCOLOIBEM { static constexpr ::std::uintptr_t rva = 0x174627D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFCOLOIBEM"; using Fn = Fn_ILFCOLOIBEM; };
    ::System::UInt32 ILFCOLOIBEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEIFDGHFMMF_ILFCOLOIBEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEIFDGHFMMF_ILFCOLOIBEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEIFDGHFMMF) == 0x28, "GEIFDGHFMMF size mismatch");
UNITYSDK_DIAG_POP
