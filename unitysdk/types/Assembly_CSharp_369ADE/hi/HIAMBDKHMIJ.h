#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ex/ExeCode.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define HIAMBDKHMIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1779EDD0)
#define HIAMBDKHMIJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1779EE60)
#define HIAMBDKHMIJ_HAIEJIOJJMM_OFFSET UNITYSDK_OFFSET(0x1779ED00)
#define HIAMBDKHMIJ_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x1779FE40)
#define HIAMBDKHMIJ_CBJLPOGLLOG_OFFSET UNITYSDK_OFFSET(0x1779FEA0)
#define HIAMBDKHMIJ_BNBHHHOOCAE_OFFSET UNITYSDK_OFFSET(0x177A0000)
#define HIAMBDKHMIJ_FFEJLLFKLJJ_OFFSET UNITYSDK_OFFSET(0x177A0B90)
#define HIAMBDKHMIJ_BEKGJDLAJGM_OFFSET UNITYSDK_OFFSET(0x177A09F0)
#define HIAMBDKHMIJ_HKHMKCILPID_OFFSET UNITYSDK_OFFSET(0x1779FD20)
#define HIAMBDKHMIJ_IPHJBONPINK_OFFSET UNITYSDK_OFFSET(0x177A1910)
#define HIAMBDKHMIJ_PCPBAFEDEJL_OFFSET UNITYSDK_OFFSET(0x177A1B20)
#define HIAMBDKHMIJ_HKKFKBACKCC_OFFSET UNITYSDK_OFFSET(0x177A2030)
#define HIAMBDKHMIJ_GJCEFMFIONI_OFFSET UNITYSDK_OFFSET(0x177A2480)
#define HIAMBDKHMIJ_HODOIEKAKEP_OFFSET UNITYSDK_OFFSET(0x177A2680)
#define HIAMBDKHMIJ_OPCMOKJGHEG_OFFSET UNITYSDK_OFFSET(0x177A2550)

namespace offsets {
struct HIAMBDKHMIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62023u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLEHCIAALEB = 0x88u;
    static constexpr ::std::size_t kField_DCLGGMAEMAO = 0x90u;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x98u;
    static constexpr ::std::size_t kField_NENGLDPMGCG = 0xA0u;
    static constexpr ::std::size_t kField_CJIEFEKCLND = 0xA8u;
    static constexpr ::std::size_t kField_JNOIGIDLFOL = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1779EDD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1779EE60u;
    static constexpr ::std::uintptr_t kRva_HAIEJIOJJMM = 0x1779ED00u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x1779FE40u;
    static constexpr int kSlot_get_Message = 5;
    static constexpr ::std::uintptr_t kRva_CBJLPOGLLOG = 0x1779FEA0u;
    static constexpr ::std::uintptr_t kRva_BNBHHHOOCAE = 0x177A0000u;
    static constexpr ::std::uintptr_t kRva_FFEJLLFKLJJ = 0x177A0B90u;
    static constexpr ::std::uintptr_t kRva_BEKGJDLAJGM = 0x177A09F0u;
    static constexpr ::std::uintptr_t kRva_HKHMKCILPID = 0x1779FD20u;
    static constexpr ::std::uintptr_t kRva_IPHJBONPINK = 0x177A1910u;
    static constexpr ::std::uintptr_t kRva_PCPBAFEDEJL = 0x177A1B20u;
    static constexpr ::std::uintptr_t kRva_HKKFKBACKCC = 0x177A2030u;
    static constexpr ::std::uintptr_t kRva_GJCEFMFIONI = 0x177A2480u;
    static constexpr ::std::uintptr_t kRva_HODOIEKAKEP = 0x177A2680u;
    static constexpr ::std::uintptr_t kRva_OPCMOKJGHEG = 0x177A2550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIAMBDKHMIJ_TypeDefinitionIndex = 62023u;
#pragma pack(push, 1)
class HIAMBDKHMIJ : public ::System::Exception {
public:
    ::KGPCBBIOGLB* CLEHCIAALEB; // 0x88
    ::Il2CppArray<::Il2CppObject*>* DCLGGMAEMAO; // 0x90
    ::HGCEOEHGPPE* FIJLEDEKBJP; // 0x98
    ::System::Text::StringBuilder* NENGLDPMGCG; // 0xA0
    ::Il2CppObject* CJIEFEKCLND; // 0xA8
    ::RPG::Client::ExeCode JNOIGIDLFOL; // 0xB0
    ::std::uint8_t _tail_pad_0xB4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ExeCode, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1779EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ExeCode a1, ::HGCEOEHGPPE* a2, ::KGPCBBIOGLB* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExeCode, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::ExeCode, ::System::Exception*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1779EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::ExeCode a1, ::System::Exception* a2, ::HGCEOEHGPPE* a3, ::KGPCBBIOGLB* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExeCode, ::System::Exception*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HAIEJIOJJMM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HAIEJIOJJMM { static constexpr ::std::uintptr_t rva = 0x1779ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIEJIOJJMM"; using Fn = Fn_HAIEJIOJJMM; };
    ::System::Boolean HAIEJIOJJMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_HAIEJIOJJMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_HAIEJIOJJMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x1779FE40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Message() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CBJLPOGLLOG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CBJLPOGLLOG { static constexpr ::std::uintptr_t rva = 0x1779FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJLPOGLLOG"; using Fn = Fn_CBJLPOGLLOG; };
    ::System::String* CBJLPOGLLOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_CBJLPOGLLOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_CBJLPOGLLOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNBHHHOOCAE = ::System::Void (*)(void*, ::RPG::LogTag, ::System::String*, const ::MethodInfo*);
    struct Hook_BNBHHHOOCAE { static constexpr ::std::uintptr_t rva = 0x177A0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNBHHHOOCAE"; using Fn = Fn_BNBHHHOOCAE; };
    ::System::Void BNBHHHOOCAE(::RPG::LogTag a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_BNBHHHOOCAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LogTag, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_BNBHHHOOCAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FFEJLLFKLJJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FFEJLLFKLJJ { static constexpr ::std::uintptr_t rva = 0x177A0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFEJLLFKLJJ"; using Fn = Fn_FFEJLLFKLJJ; };
    ::System::Void FFEJLLFKLJJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_FFEJLLFKLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_FFEJLLFKLJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEKGJDLAJGM = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_BEKGJDLAJGM { static constexpr ::std::uintptr_t rva = 0x177A09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKGJDLAJGM"; using Fn = Fn_BEKGJDLAJGM; };
    ::System::Void BEKGJDLAJGM(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_BEKGJDLAJGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_BEKGJDLAJGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKHMKCILPID = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HKHMKCILPID { static constexpr ::std::uintptr_t rva = 0x1779FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKHMKCILPID"; using Fn = Fn_HKHMKCILPID; };
    static ::System::String* HKHMKCILPID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_HKHMKCILPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_HKHMKCILPID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IPHJBONPINK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IPHJBONPINK { static constexpr ::std::uintptr_t rva = 0x177A1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPHJBONPINK"; using Fn = Fn_IPHJBONPINK; };
    ::System::String* IPHJBONPINK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_IPHJBONPINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_IPHJBONPINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCPBAFEDEJL = ::PLIJICJHHDA* (*)(void*, const ::MethodInfo*);
    struct Hook_PCPBAFEDEJL { static constexpr ::std::uintptr_t rva = 0x177A1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCPBAFEDEJL"; using Fn = Fn_PCPBAFEDEJL; };
    ::PLIJICJHHDA* PCPBAFEDEJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_PCPBAFEDEJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLIJICJHHDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_PCPBAFEDEJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFKBACKCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFKBACKCC { static constexpr ::std::uintptr_t rva = 0x177A2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFKBACKCC"; using Fn = Fn_HKKFKBACKCC; };
    ::System::Void HKKFKBACKCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_HKKFKBACKCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_HKKFKBACKCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJCEFMFIONI = ::System::Void (*)(void*, ::System::String*, ::PLIJICJHHDA*, const ::MethodInfo*);
    struct Hook_GJCEFMFIONI { static constexpr ::std::uintptr_t rva = 0x177A2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJCEFMFIONI"; using Fn = Fn_GJCEFMFIONI; };
    ::System::Void GJCEFMFIONI(::System::String* a1, ::PLIJICJHHDA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_GJCEFMFIONI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::PLIJICJHHDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_GJCEFMFIONI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HODOIEKAKEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HODOIEKAKEP { static constexpr ::std::uintptr_t rva = 0x177A2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HODOIEKAKEP"; using Fn = Fn_HODOIEKAKEP; };
    ::System::Void HODOIEKAKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_HODOIEKAKEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_HODOIEKAKEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPCMOKJGHEG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OPCMOKJGHEG { static constexpr ::std::uintptr_t rva = 0x177A2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPCMOKJGHEG"; using Fn = Fn_OPCMOKJGHEG; };
    ::System::String* OPCMOKJGHEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAMBDKHMIJ_OPCMOKJGHEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAMBDKHMIJ_OPCMOKJGHEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIAMBDKHMIJ) == 0xB8, "HIAMBDKHMIJ size mismatch");
static_assert(offsetof(HIAMBDKHMIJ, CLEHCIAALEB) == 0x88, "HIAMBDKHMIJ.CLEHCIAALEB offset mismatch");
static_assert(offsetof(HIAMBDKHMIJ, DCLGGMAEMAO) == 0x90, "HIAMBDKHMIJ.DCLGGMAEMAO offset mismatch");
static_assert(offsetof(HIAMBDKHMIJ, FIJLEDEKBJP) == 0x98, "HIAMBDKHMIJ.FIJLEDEKBJP offset mismatch");
static_assert(offsetof(HIAMBDKHMIJ, NENGLDPMGCG) == 0xA0, "HIAMBDKHMIJ.NENGLDPMGCG offset mismatch");
static_assert(offsetof(HIAMBDKHMIJ, CJIEFEKCLND) == 0xA8, "HIAMBDKHMIJ.CJIEFEKCLND offset mismatch");
static_assert(offsetof(HIAMBDKHMIJ, JNOIGIDLFOL) == 0xB0, "HIAMBDKHMIJ.JNOIGIDLFOL offset mismatch");
UNITYSDK_DIAG_POP
