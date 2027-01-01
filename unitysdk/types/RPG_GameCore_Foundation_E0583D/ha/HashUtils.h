#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_HASHUTILS_BUILDSTRINGMD5_OFFSET UNITYSDK_OFFSET(0x1FE33A80)
#define RPG_HASHUTILS_BUILDFILEMD5_OFFSET UNITYSDK_OFFSET(0x1FE33EE0)
#define RPG_HASHUTILS_BUILDSTREAMMD5_OFFSET UNITYSDK_OFFSET(0x1FE34B90)
#define RPG_HASHUTILS_BUILDSTRINGMD5WITHEXTRAINFO_OFFSET UNITYSDK_OFFSET(0x1FE34EB0)
#define RPG_HASHUTILS_BUILDFILEMD5WITHEXTRAINFO_OFFSET UNITYSDK_OFFSET(0x1FE34F80)
#define RPG_HASHUTILS_BUILDFILEMD5WITHEXTRAINFO_OFFSET_2 UNITYSDK_OFFSET(0x1FE35070)
#define RPG_HASHUTILS_BUILDSTRINGMURMURHASH3_OFFSET UNITYSDK_OFFSET(0x1FE35150)
#define RPG_HASHUTILS_BUILDLOWERSTRINGHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE35240)
#define RPG_HASHUTILS_BUILDSTRINGHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE35300)
#define RPG_HASHUTILS_GETHASH_OFFSET UNITYSDK_OFFSET(0x1FE35390)
#define RPG_HASHUTILS_GETHASH_OFFSET_2 UNITYSDK_OFFSET(0x1FE353A0)
#define RPG_HASHUTILS_GETHASH_OFFSET_3 UNITYSDK_OFFSET(0x1FE353B0)
#define RPG_HASHUTILS_GETHASH_OFFSET_4 UNITYSDK_OFFSET(0x1FE353C0)
#define RPG_HASHUTILS_GETHASH_OFFSET_5 UNITYSDK_OFFSET(0x1FE353D0)
#define RPG_HASHUTILS_GETHASH_OFFSET_6 UNITYSDK_OFFSET(0x1FE353E0)
#define RPG_HASHUTILS_GETHASH_OFFSET_7 UNITYSDK_OFFSET(0x1FE353F0)
#define RPG_HASHUTILS_GETHASH_OFFSET_8 UNITYSDK_OFFSET(0x1FE35400)
#define RPG_HASHUTILS_HASHCOMBINE_OFFSET UNITYSDK_OFFSET(0x1FE35410)
#define RPG_HASHUTILS_HASHCONTINUECOMBINE_OFFSET UNITYSDK_OFFSET(0x1FE354A0)
#define RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET UNITYSDK_OFFSET(0x1FE355D0)
#define RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_2 UNITYSDK_OFFSET(0x1FE355E0)
#define RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_3 UNITYSDK_OFFSET(0x1FE35670)
#define RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_4 UNITYSDK_OFFSET(0x1FE35770)
#define RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_5 UNITYSDK_OFFSET(0x1FE358D0)
#define RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_6 UNITYSDK_OFFSET(0x1FE35A90)

namespace RPG {
namespace offsets {
struct HashUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6392u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BuildStringMd5 = 0x1FE33A80u;
    static constexpr ::std::uintptr_t kRva_BuildFileMd5 = 0x1FE33EE0u;
    static constexpr ::std::uintptr_t kRva_BuildStreamMd5 = 0x1FE34B90u;
    static constexpr ::std::uintptr_t kRva_BuildStringMd5WithExtraInfo = 0x1FE34EB0u;
    static constexpr ::std::uintptr_t kRva_BuildFileMd5WithExtraInfo = 0x1FE34F80u;
    static constexpr ::std::uintptr_t kRva_BuildFileMd5WithExtraInfo_2 = 0x1FE35070u;
    static constexpr ::std::uintptr_t kRva_BuildStringMurmurHash3 = 0x1FE35150u;
    static constexpr ::std::uintptr_t kRva_BuildLowerStringHashCode = 0x1FE35240u;
    static constexpr ::std::uintptr_t kRva_BuildStringHashCode = 0x1FE35300u;
    static constexpr ::std::uintptr_t kRva_GetHash = 0x1FE35390u;
    static constexpr ::std::uintptr_t kRva_GetHash_2 = 0x1FE353A0u;
    static constexpr ::std::uintptr_t kRva_GetHash_3 = 0x1FE353B0u;
    static constexpr ::std::uintptr_t kRva_GetHash_4 = 0x1FE353C0u;
    static constexpr ::std::uintptr_t kRva_GetHash_5 = 0x1FE353D0u;
    static constexpr ::std::uintptr_t kRva_GetHash_6 = 0x1FE353E0u;
    static constexpr ::std::uintptr_t kRva_GetHash_7 = 0x1FE353F0u;
    static constexpr ::std::uintptr_t kRva_GetHash_8 = 0x1FE35400u;
    static constexpr ::std::uintptr_t kRva_HashCombine = 0x1FE35410u;
    static constexpr ::std::uintptr_t kRva_HashContinueCombine = 0x1FE354A0u;
    static constexpr ::std::uintptr_t kRva_HashContinueCombineWithInt = 0x1FE355D0u;
    static constexpr ::std::uintptr_t kRva_HashContinueCombineWithInt_2 = 0x1FE355E0u;
    static constexpr ::std::uintptr_t kRva_HashContinueCombineWithInt_3 = 0x1FE35670u;
    static constexpr ::std::uintptr_t kRva_HashContinueCombineWithInt_4 = 0x1FE35770u;
    static constexpr ::std::uintptr_t kRva_HashContinueCombineWithInt_5 = 0x1FE358D0u;
    static constexpr ::std::uintptr_t kRva_HashContinueCombineWithInt_6 = 0x1FE35A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashUtils_TypeDefinitionIndex = 6392u;
#pragma pack(push, 1)
class HashUtils : public ::Il2CppObject {
public:
    using ThreadFileStream = ::RPG::HashUtils__ThreadFileStream;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BuildStringMd5 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BuildStringMd5 { static constexpr ::std::uintptr_t rva = 0x1FE33A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildStringMd5"; using Fn = Fn_BuildStringMd5; };
    static ::System::String* BuildStringMd5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_BUILDSTRINGMD5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_BUILDSTRINGMD5_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildFileMd5 = ::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BuildFileMd5 { static constexpr ::std::uintptr_t rva = 0x1FE33EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildFileMd5"; using Fn = Fn_BuildFileMd5; };
    static ::System::String* BuildFileMd5(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_BUILDFILEMD5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_BUILDFILEMD5_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildStreamMd5 = ::System::String* (*)(::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_BuildStreamMd5 { static constexpr ::std::uintptr_t rva = 0x1FE34B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildStreamMd5"; using Fn = Fn_BuildStreamMd5; };
    static ::System::String* BuildStreamMd5(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_BUILDSTREAMMD5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_BUILDSTREAMMD5_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildStringMd5WithExtraInfo = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildStringMd5WithExtraInfo { static constexpr ::std::uintptr_t rva = 0x1FE34EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildStringMd5WithExtraInfo"; using Fn = Fn_BuildStringMd5WithExtraInfo; };
    static ::System::String* BuildStringMd5WithExtraInfo(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_BUILDSTRINGMD5WITHEXTRAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_BUILDSTRINGMD5WITHEXTRAINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildFileMd5WithExtraInfo = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildFileMd5WithExtraInfo { static constexpr ::std::uintptr_t rva = 0x1FE34F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildFileMd5WithExtraInfo"; using Fn = Fn_BuildFileMd5WithExtraInfo; };
    static ::System::String* BuildFileMd5WithExtraInfo(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_BUILDFILEMD5WITHEXTRAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_BUILDFILEMD5WITHEXTRAINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildFileMd5WithExtraInfo_2 = ::System::String* (*)(::System::IO::Stream*, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildFileMd5WithExtraInfo_2 { static constexpr ::std::uintptr_t rva = 0x1FE35070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildFileMd5WithExtraInfo"; using Fn = Fn_BuildFileMd5WithExtraInfo_2; };
    static ::System::String* BuildFileMd5WithExtraInfo_2(::System::IO::Stream* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_BUILDFILEMD5WITHEXTRAINFO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IO::Stream*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_BUILDFILEMD5WITHEXTRAINFO_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildStringMurmurHash3 = ::System::UInt32 (*)(::System::String**, const ::MethodInfo*);
    struct Hook_BuildStringMurmurHash3 { static constexpr ::std::uintptr_t rva = 0x1FE35150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildStringMurmurHash3"; using Fn = Fn_BuildStringMurmurHash3; };
    static ::System::UInt32 BuildStringMurmurHash3(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_BUILDSTRINGMURMURHASH3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_BUILDSTRINGMURMURHASH3_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildLowerStringHashCode = ::System::Int32 (*)(::System::String**, const ::MethodInfo*);
    struct Hook_BuildLowerStringHashCode { static constexpr ::std::uintptr_t rva = 0x1FE35240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildLowerStringHashCode"; using Fn = Fn_BuildLowerStringHashCode; };
    static ::System::Int32 BuildLowerStringHashCode(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_BUILDLOWERSTRINGHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_BUILDLOWERSTRINGHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildStringHashCode = ::System::Int32 (*)(::System::String**, const ::MethodInfo*);
    struct Hook_BuildStringHashCode { static constexpr ::std::uintptr_t rva = 0x1FE35300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildStringHashCode"; using Fn = Fn_BuildStringHashCode; };
    static ::System::Int32 BuildStringHashCode(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_BUILDSTRINGHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_BUILDSTRINGHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHash = ::System::Boolean (*)(::System::Boolean, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetHash { static constexpr ::std::uintptr_t rva = 0x1FE35390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHash"; using Fn = Fn_GetHash; };
    static ::System::Boolean GetHash(::System::Boolean a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_GETHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_GETHASH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHash_2 = ::System::Boolean (*)(::System::Byte, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetHash_2 { static constexpr ::std::uintptr_t rva = 0x1FE353A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHash"; using Fn = Fn_GetHash_2; };
    static ::System::Boolean GetHash_2(::System::Byte a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_GETHASH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_GETHASH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHash_3 = ::System::Boolean (*)(::System::SByte, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetHash_3 { static constexpr ::std::uintptr_t rva = 0x1FE353B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHash"; using Fn = Fn_GetHash_3; };
    static ::System::Boolean GetHash_3(::System::SByte a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_GETHASH_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::SByte, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_GETHASH_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHash_4 = ::System::Boolean (*)(::System::Char, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetHash_4 { static constexpr ::std::uintptr_t rva = 0x1FE353C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHash"; using Fn = Fn_GetHash_4; };
    static ::System::Boolean GetHash_4(::System::Char a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_GETHASH_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_GETHASH_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHash_5 = ::System::Boolean (*)(::System::Int16, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetHash_5 { static constexpr ::std::uintptr_t rva = 0x1FE353D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHash"; using Fn = Fn_GetHash_5; };
    static ::System::Boolean GetHash_5(::System::Int16 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_GETHASH_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int16, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_GETHASH_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHash_6 = ::System::Boolean (*)(::System::UInt16, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetHash_6 { static constexpr ::std::uintptr_t rva = 0x1FE353E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHash"; using Fn = Fn_GetHash_6; };
    static ::System::Boolean GetHash_6(::System::UInt16 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_GETHASH_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_GETHASH_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHash_7 = ::System::Boolean (*)(::System::Int32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetHash_7 { static constexpr ::std::uintptr_t rva = 0x1FE353F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHash"; using Fn = Fn_GetHash_7; };
    static ::System::Boolean GetHash_7(::System::Int32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_GETHASH_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_GETHASH_OFFSET_7);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHash_8 = ::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetHash_8 { static constexpr ::std::uintptr_t rva = 0x1FE35400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHash"; using Fn = Fn_GetHash_8; };
    static ::System::Boolean GetHash_8(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_GETHASH_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_GETHASH_OFFSET_8);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HashCombine = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HashCombine { static constexpr ::std::uintptr_t rva = 0x1FE35410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashCombine"; using Fn = Fn_HashCombine; };
    static ::System::UInt32 HashCombine(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_HASHCOMBINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_HASHCOMBINE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HashContinueCombine = ::System::UInt32 (*)(::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_HashContinueCombine { static constexpr ::std::uintptr_t rva = 0x1FE354A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashContinueCombine"; using Fn = Fn_HashContinueCombine; };
    static ::System::UInt32 HashContinueCombine(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_HASHCONTINUECOMBINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_HASHCONTINUECOMBINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HashContinueCombineWithInt = ::System::Int32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashContinueCombineWithInt { static constexpr ::std::uintptr_t rva = 0x1FE355D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashContinueCombineWithInt"; using Fn = Fn_HashContinueCombineWithInt; };
    static ::System::Int32 HashContinueCombineWithInt(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HashContinueCombineWithInt_2 = ::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashContinueCombineWithInt_2 { static constexpr ::std::uintptr_t rva = 0x1FE355E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashContinueCombineWithInt"; using Fn = Fn_HashContinueCombineWithInt_2; };
    static ::System::Int32 HashContinueCombineWithInt_2(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HashContinueCombineWithInt_3 = ::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashContinueCombineWithInt_3 { static constexpr ::std::uintptr_t rva = 0x1FE35670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashContinueCombineWithInt"; using Fn = Fn_HashContinueCombineWithInt_3; };
    static ::System::Int32 HashContinueCombineWithInt_3(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HashContinueCombineWithInt_4 = ::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashContinueCombineWithInt_4 { static constexpr ::std::uintptr_t rva = 0x1FE35770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashContinueCombineWithInt"; using Fn = Fn_HashContinueCombineWithInt_4; };
    static ::System::Int32 HashContinueCombineWithInt_4(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HashContinueCombineWithInt_5 = ::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashContinueCombineWithInt_5 { static constexpr ::std::uintptr_t rva = 0x1FE358D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashContinueCombineWithInt"; using Fn = Fn_HashContinueCombineWithInt_5; };
    static ::System::Int32 HashContinueCombineWithInt_5(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HashContinueCombineWithInt_6 = ::System::Int32 (*)(::System::UInt32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_HashContinueCombineWithInt_6 { static constexpr ::std::uintptr_t rva = 0x1FE35A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashContinueCombineWithInt"; using Fn = Fn_HashContinueCombineWithInt_6; };
    static ::System::Int32 HashContinueCombineWithInt_6(::System::UInt32 a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_HASHUTILS_HASHCONTINUECOMBINEWITHINT_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HashUtils) == 0x10, "HashUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
