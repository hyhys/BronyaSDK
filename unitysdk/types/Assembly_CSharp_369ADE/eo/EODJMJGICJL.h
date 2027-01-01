#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EODJMJGICJL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F96DE0)
#define EODJMJGICJL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F96E10)
#define EODJMJGICJL_PPDJKHMHMNE_OFFSET UNITYSDK_OFFSET(0x16F97110)
#define EODJMJGICJL_HJJNGPOCDNF_OFFSET UNITYSDK_OFFSET(0x16F97270)
#define EODJMJGICJL_KFGOIGAANKI_OFFSET UNITYSDK_OFFSET(0x16F97770)
#define EODJMJGICJL_PDNIFOIECLA_OFFSET UNITYSDK_OFFSET(0x16F97690)

namespace offsets {
struct EODJMJGICJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55225u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F96DE0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F96E10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PPDJKHMHMNE = 0x16F97110u;
    static constexpr ::std::uintptr_t kRva_HJJNGPOCDNF = 0x16F97270u;
    static constexpr ::std::uintptr_t kRva_KFGOIGAANKI = 0x16F97770u;
    static constexpr ::std::uintptr_t kRva_PDNIFOIECLA = 0x16F97690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EODJMJGICJL_TypeDefinitionIndex = 55225u;
#pragma pack(push, 1)
class EODJMJGICJL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::EODJMJGICJL__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::IMJBDFOCECK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F96DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::IMJBDFOCECK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODJMJGICJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::IMJBDFOCECK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODJMJGICJL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F96E10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODJMJGICJL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODJMJGICJL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PPDJKHMHMNE = ::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*);
    struct Hook_PPDJKHMHMNE { static constexpr ::std::uintptr_t rva = 0x16F97110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDJKHMHMNE"; using Fn = Fn_PPDJKHMHMNE; };
    static ::System::Boolean PPDJKHMHMNE(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODJMJGICJL_PPDJKHMHMNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODJMJGICJL_PPDJKHMHMNE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HJJNGPOCDNF = ::System::Boolean (*)(::System::UInt32, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_HJJNGPOCDNF { static constexpr ::std::uintptr_t rva = 0x16F97270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJNGPOCDNF"; using Fn = Fn_HJJNGPOCDNF; };
    static ::System::Boolean HJJNGPOCDNF(::System::UInt32 a1, ::System::UInt32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODJMJGICJL_HJJNGPOCDNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODJMJGICJL_HJJNGPOCDNF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KFGOIGAANKI = ::System::Void (*)(::DOEOMHPIPKE*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KFGOIGAANKI { static constexpr ::std::uintptr_t rva = 0x16F97770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGOIGAANKI"; using Fn = Fn_KFGOIGAANKI; };
    static ::System::Void KFGOIGAANKI(::DOEOMHPIPKE* a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODJMJGICJL_KFGOIGAANKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DOEOMHPIPKE*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODJMJGICJL_KFGOIGAANKI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PDNIFOIECLA = ::System::Boolean (*)(::System::String*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_PDNIFOIECLA { static constexpr ::std::uintptr_t rva = 0x16F97690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDNIFOIECLA"; using Fn = Fn_PDNIFOIECLA; };
    static ::System::Boolean PDNIFOIECLA(::System::String* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODJMJGICJL_PDNIFOIECLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODJMJGICJL_PDNIFOIECLA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
