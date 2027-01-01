#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ck/CKFCPCNGNEC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIJLBJIKKNJ.h"

#define JLCJAGOJJFH_CTOR_OFFSET UNITYSDK_OFFSET(0xC14F230)
#define JLCJAGOJJFH_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0xC14EBA0)
#define JLCJAGOJJFH_PPJNIBFINJO_OFFSET UNITYSDK_OFFSET(0xC14F080)
#define JLCJAGOJJFH_HHNFFFMBIKD_OFFSET UNITYSDK_OFFSET(0xC14ECB0)
#define JLCJAGOJJFH_CMDKBLLNMIB_OFFSET UNITYSDK_OFFSET(0xC14F190)

namespace offsets {
struct JLCJAGOJJFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78404u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLMJNJAAEGA = 0x10u;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC14F230u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0xC14EBA0u;
    static constexpr int kSlot_FLFLCMEJEPM = 4;
    static constexpr ::std::uintptr_t kRva_PPJNIBFINJO = 0xC14F080u;
    static constexpr int kSlot_PPJNIBFINJO = 5;
    static constexpr ::std::uintptr_t kRva_HHNFFFMBIKD = 0xC14ECB0u;
    static constexpr ::std::uintptr_t kRva_CMDKBLLNMIB = 0xC14F190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLCJAGOJJFH_TypeDefinitionIndex = 78404u;
#pragma pack(push, 1)
class JLCJAGOJJFH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::CKFCPCNGNEC, ::HKHEHEDBIJA*>* CLMJNJAAEGA; // 0x10
    ::Il2CppDictionary<::OIJLBJIKKNJ, ::HKHEHEDBIJA*>* BDBOGJHLEIG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC14F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJAGOJJFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJAGOJJFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::HKHEHEDBIJA* (*)(void*, ::OIJLBJIKKNJ, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0xC14EBA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    ::HKHEHEDBIJA* FLFLCMEJEPM(::OIJLBJIKKNJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJAGOJJFH_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKHEHEDBIJA* (*)(void*, ::OIJLBJIKKNJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJAGOJJFH_FLFLCMEJEPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HKHEHEDBIJA* CallVirtual_FLFLCMEJEPM(::OIJLBJIKKNJ a1) {
        return ::unitysdk::invoke_virtual<::HKHEHEDBIJA*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PPJNIBFINJO = ::HKHEHEDBIJA* (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*);
    struct Hook_PPJNIBFINJO { static constexpr ::std::uintptr_t rva = 0xC14F080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PPJNIBFINJO"; using Fn = Fn_PPJNIBFINJO; };
    ::HKHEHEDBIJA* PPJNIBFINJO(::CKFCPCNGNEC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJAGOJJFH_PPJNIBFINJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKHEHEDBIJA* (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJAGOJJFH_PPJNIBFINJO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HKHEHEDBIJA* CallVirtual_PPJNIBFINJO(::CKFCPCNGNEC a1) {
        return ::unitysdk::invoke_virtual<::HKHEHEDBIJA*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HHNFFFMBIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHNFFFMBIKD { static constexpr ::std::uintptr_t rva = 0xC14ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNFFFMBIKD"; using Fn = Fn_HHNFFFMBIKD; };
    ::System::Void HHNFFFMBIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJAGOJJFH_HHNFFFMBIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJAGOJJFH_HHNFFFMBIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMDKBLLNMIB = ::HKHEHEDBIJA* (*)(::RPG::GameCore::ComicDessertLevelComicRow*, const ::MethodInfo*);
    struct Hook_CMDKBLLNMIB { static constexpr ::std::uintptr_t rva = 0xC14F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDKBLLNMIB"; using Fn = Fn_CMDKBLLNMIB; };
    static ::HKHEHEDBIJA* CMDKBLLNMIB(::RPG::GameCore::ComicDessertLevelComicRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCJAGOJJFH_CMDKBLLNMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKHEHEDBIJA* (*)(::RPG::GameCore::ComicDessertLevelComicRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCJAGOJJFH_CMDKBLLNMIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLCJAGOJJFH) == 0x20, "JLCJAGOJJFH size mismatch");
static_assert(offsetof(JLCJAGOJJFH, CLMJNJAAEGA) == 0x10, "JLCJAGOJJFH.CLMJNJAAEGA offset mismatch");
static_assert(offsetof(JLCJAGOJJFH, BDBOGJHLEIG) == 0x18, "JLCJAGOJJFH.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP
