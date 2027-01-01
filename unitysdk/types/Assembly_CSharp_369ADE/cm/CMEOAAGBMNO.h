#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMEOAAGBMNO_CTOR_OFFSET UNITYSDK_OFFSET(0xED71F80)
#define CMEOAAGBMNO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xED71FB0)
#define CMEOAAGBMNO_MPBCEPDCPCJ_OFFSET UNITYSDK_OFFSET(0xED722D0)
#define CMEOAAGBMNO_INOHICKCBAJ_OFFSET UNITYSDK_OFFSET(0xED72470)
#define CMEOAAGBMNO_HCEIACLBOEF_OFFSET UNITYSDK_OFFSET(0xED725E0)
#define CMEOAAGBMNO_EJFOGHMDGDL_OFFSET UNITYSDK_OFFSET(0xED72900)
#define CMEOAAGBMNO_HOBDHDEJLAJ_OFFSET UNITYSDK_OFFSET(0xED72090)
#define CMEOAAGBMNO_DAMJBLDPKAD_OFFSET UNITYSDK_OFFSET(0xED73020)
#define CMEOAAGBMNO_EOMBAJELKLL_OFFSET UNITYSDK_OFFSET(0xED73390)
#define CMEOAAGBMNO_OBMCCIPHFEH_OFFSET UNITYSDK_OFFSET(0xED73760)
#define CMEOAAGBMNO_PPKPKNNDDON_OFFSET UNITYSDK_OFFSET(0xED721C0)

namespace offsets {
struct CMEOAAGBMNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54682u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED71F80u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xED71FB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MPBCEPDCPCJ = 0xED722D0u;
    static constexpr ::std::uintptr_t kRva_INOHICKCBAJ = 0xED72470u;
    static constexpr ::std::uintptr_t kRva_HCEIACLBOEF = 0xED725E0u;
    static constexpr ::std::uintptr_t kRva_EJFOGHMDGDL = 0xED72900u;
    static constexpr ::std::uintptr_t kRva_HOBDHDEJLAJ = 0xED72090u;
    static constexpr ::std::uintptr_t kRva_DAMJBLDPKAD = 0xED73020u;
    static constexpr ::std::uintptr_t kRva_EOMBAJELKLL = 0xED73390u;
    static constexpr ::std::uintptr_t kRva_OBMCCIPHFEH = 0xED73760u;
    static constexpr ::std::uintptr_t kRva_PPKPKNNDDON = 0xED721C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMEOAAGBMNO_TypeDefinitionIndex = 54682u;
#pragma pack(push, 1)
class CMEOAAGBMNO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvPassByValueClientOnly*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED71F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvPassByValueClientOnly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEOAAGBMNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvPassByValueClientOnly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEOAAGBMNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xED71FB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEOAAGBMNO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEOAAGBMNO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MPBCEPDCPCJ = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MPBCEPDCPCJ { static constexpr ::std::uintptr_t rva = 0xED722D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPBCEPDCPCJ"; using Fn = Fn_MPBCEPDCPCJ; };
    ::Il2CppObject* MPBCEPDCPCJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEOAAGBMNO_MPBCEPDCPCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEOAAGBMNO_MPBCEPDCPCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INOHICKCBAJ = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_INOHICKCBAJ { static constexpr ::std::uintptr_t rva = 0xED72470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INOHICKCBAJ"; using Fn = Fn_INOHICKCBAJ; };
    ::Il2CppObject* INOHICKCBAJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEOAAGBMNO_INOHICKCBAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEOAAGBMNO_INOHICKCBAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCEIACLBOEF = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HCEIACLBOEF { static constexpr ::std::uintptr_t rva = 0xED725E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCEIACLBOEF"; using Fn = Fn_HCEIACLBOEF; };
    ::Il2CppObject* HCEIACLBOEF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEOAAGBMNO_HCEIACLBOEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEOAAGBMNO_HCEIACLBOEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJFOGHMDGDL = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_EJFOGHMDGDL { static constexpr ::std::uintptr_t rva = 0xED72900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJFOGHMDGDL"; using Fn = Fn_EJFOGHMDGDL; };
    ::Il2CppObject* EJFOGHMDGDL(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEOAAGBMNO_EJFOGHMDGDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEOAAGBMNO_EJFOGHMDGDL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOBDHDEJLAJ = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HOBDHDEJLAJ { static constexpr ::std::uintptr_t rva = 0xED72090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBDHDEJLAJ"; using Fn = Fn_HOBDHDEJLAJ; };
    ::Il2CppObject* HOBDHDEJLAJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEOAAGBMNO_HOBDHDEJLAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEOAAGBMNO_HOBDHDEJLAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAMJBLDPKAD = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DAMJBLDPKAD { static constexpr ::std::uintptr_t rva = 0xED73020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAMJBLDPKAD"; using Fn = Fn_DAMJBLDPKAD; };
    ::System::Boolean DAMJBLDPKAD(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEOAAGBMNO_DAMJBLDPKAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEOAAGBMNO_DAMJBLDPKAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EOMBAJELKLL = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EOMBAJELKLL { static constexpr ::std::uintptr_t rva = 0xED73390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOMBAJELKLL"; using Fn = Fn_EOMBAJELKLL; };
    ::System::Boolean EOMBAJELKLL(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEOAAGBMNO_EOMBAJELKLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEOAAGBMNO_EOMBAJELKLL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OBMCCIPHFEH = ::System::Boolean (*)(void*, ::System::String*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBMCCIPHFEH { static constexpr ::std::uintptr_t rva = 0xED73760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBMCCIPHFEH"; using Fn = Fn_OBMCCIPHFEH; };
    ::System::Boolean OBMCCIPHFEH(::System::String* a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEOAAGBMNO_OBMCCIPHFEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEOAAGBMNO_OBMCCIPHFEH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PPKPKNNDDON = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PPKPKNNDDON { static constexpr ::std::uintptr_t rva = 0xED721C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPKPKNNDDON"; using Fn = Fn_PPKPKNNDDON; };
    ::System::Boolean PPKPKNNDDON(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEOAAGBMNO_PPKPKNNDDON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEOAAGBMNO_PPKPKNNDDON_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
