#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACEBNEIMIFH_CTOR_OFFSET UNITYSDK_OFFSET(0xBAC9240)
#define ACEBNEIMIFH_CCTOR_OFFSET UNITYSDK_OFFSET(0xBAC9B20)
#define ACEBNEIMIFH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBAC9270)
#define ACEBNEIMIFH_OMJDPKMFKOA_OFFSET UNITYSDK_OFFSET(0xBAC9980)
#define ACEBNEIMIFH_ENEMGILIKLB_OFFSET UNITYSDK_OFFSET(0xBAC9A40)

namespace offsets {
struct ACEBNEIMIFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60886u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KNAEBCKGLHP = 0x7490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAC9240u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBAC9B20u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBAC9270u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OMJDPKMFKOA = 0xBAC9980u;
    static constexpr ::std::uintptr_t kRva_ENEMGILIKLB = 0xBAC9A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACEBNEIMIFH_TypeDefinitionIndex = 60886u;
#pragma pack(push, 1)
class ACEBNEIMIFH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_KNAEBCKGLHP() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(ACEBNEIMIFH_TypeDefinitionIndex, 0x7490u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueTournSetCollectionBoothPrefab*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAC9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueTournSetCollectionBoothPrefab* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEBNEIMIFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueTournSetCollectionBoothPrefab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEBNEIMIFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBAC9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEBNEIMIFH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEBNEIMIFH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBAC9270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEBNEIMIFH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEBNEIMIFH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OMJDPKMFKOA = ::RPG::Client::RogueTournCollectionInfo* (*)(const ::MethodInfo*);
    struct Hook_OMJDPKMFKOA { static constexpr ::std::uintptr_t rva = 0xBAC9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJDPKMFKOA"; using Fn = Fn_OMJDPKMFKOA; };
    static ::RPG::Client::RogueTournCollectionInfo* OMJDPKMFKOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEBNEIMIFH_OMJDPKMFKOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournCollectionInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEBNEIMIFH_OMJDPKMFKOA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ENEMGILIKLB = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_ENEMGILIKLB { static constexpr ::std::uintptr_t rva = 0xBAC9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENEMGILIKLB"; using Fn = Fn_ENEMGILIKLB; };
    static ::System::Int32 ENEMGILIKLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEBNEIMIFH_ENEMGILIKLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEBNEIMIFH_ENEMGILIKLB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
