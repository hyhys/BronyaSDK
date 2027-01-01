#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOEEHJICMHD_CTOR_OFFSET UNITYSDK_OFFSET(0x173119C0)
#define FOEEHJICMHD_DGJFBMGGALA_OFFSET UNITYSDK_OFFSET(0x17310600)
#define FOEEHJICMHD_DBEPONCEPNH_OFFSET UNITYSDK_OFFSET(0x17310B90)
#define FOEEHJICMHD_DBEPONCEPNH_OFFSET_2 UNITYSDK_OFFSET(0x17310C00)
#define FOEEHJICMHD_HHLJLAEGHMA_OFFSET UNITYSDK_OFFSET(0x173114A0)
#define FOEEHJICMHD_KDJLAMJJCDK_OFFSET UNITYSDK_OFFSET(0x173116E0)

namespace offsets {
struct FOEEHJICMHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87423u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173119C0u;
    static constexpr ::std::uintptr_t kRva_DGJFBMGGALA = 0x17310600u;
    static constexpr int kSlot_DGJFBMGGALA = 4;
    static constexpr ::std::uintptr_t kRva_DBEPONCEPNH = 0x17310B90u;
    static constexpr int kSlot_DBEPONCEPNH = 5;
    static constexpr ::std::uintptr_t kRva_DBEPONCEPNH_2 = 0x17310C00u;
    static constexpr ::std::uintptr_t kRva_HHLJLAEGHMA = 0x173114A0u;
    static constexpr ::std::uintptr_t kRva_KDJLAMJJCDK = 0x173116E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOEEHJICMHD_TypeDefinitionIndex = 87423u;
#pragma pack(push, 1)
class FOEEHJICMHD : public ::Il2CppObject {
public:
    using u_u_c = ::FOEEHJICMHD__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173119C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEEHJICMHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEEHJICMHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGJFBMGGALA = ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGJFBMGGALA { static constexpr ::std::uintptr_t rva = 0x17310600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DGJFBMGGALA"; using Fn = Fn_DGJFBMGGALA; };
    ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* DGJFBMGGALA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEEHJICMHD_DGJFBMGGALA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEEHJICMHD_DGJFBMGGALA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* CallVirtual_DGJFBMGGALA(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DBEPONCEPNH = ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* (*)(void*, ::Il2CppObject*, ::FINMGDLKNMH*, const ::MethodInfo*);
    struct Hook_DBEPONCEPNH { static constexpr ::std::uintptr_t rva = 0x17310B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DBEPONCEPNH"; using Fn = Fn_DBEPONCEPNH; };
    ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* DBEPONCEPNH(::Il2CppObject* a1, ::FINMGDLKNMH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEEHJICMHD_DBEPONCEPNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* (*)(void*, ::Il2CppObject*, ::FINMGDLKNMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEEHJICMHD_DBEPONCEPNH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* CallVirtual_DBEPONCEPNH(::Il2CppObject* a1, ::FINMGDLKNMH* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_DBEPONCEPNH_2 = ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* (*)(void*, ::Il2CppObject*, ::FINMGDLKNMH*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DBEPONCEPNH_2 { static constexpr ::std::uintptr_t rva = 0x17310C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBEPONCEPNH"; using Fn = Fn_DBEPONCEPNH_2; };
    ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* DBEPONCEPNH_2(::Il2CppObject* a1, ::FINMGDLKNMH* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEEHJICMHD_DBEPONCEPNH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* (*)(void*, ::Il2CppObject*, ::FINMGDLKNMH*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEEHJICMHD_DBEPONCEPNH_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HHLJLAEGHMA = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HHLJLAEGHMA { static constexpr ::std::uintptr_t rva = 0x173114A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHLJLAEGHMA"; using Fn = Fn_HHLJLAEGHMA; };
    static ::System::Int32 HHLJLAEGHMA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEEHJICMHD_HHLJLAEGHMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEEHJICMHD_HHLJLAEGHMA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KDJLAMJJCDK = ::System::Int32 (*)(::System::UInt32, ::FINMGDLKNMH*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KDJLAMJJCDK { static constexpr ::std::uintptr_t rva = 0x173116E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDJLAMJJCDK"; using Fn = Fn_KDJLAMJJCDK; };
    static ::System::Int32 KDJLAMJJCDK(::System::UInt32 a1, ::FINMGDLKNMH* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEEHJICMHD_KDJLAMJJCDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::FINMGDLKNMH*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEEHJICMHD_KDJLAMJJCDK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOEEHJICMHD) == 0x10, "FOEEHJICMHD size mismatch");
UNITYSDK_DIAG_POP
